/*
 * motor_fault_inference.c
 * Predictive Maintenance PoC — SiWx917 TFLite Inference
 *
 * PoC SCOPE: Runs the fault classifier on hardcoded test vectors.
 * No telemetry, no BLE, no RTOS tasks — bare inference only.
 *
 * Build environment: WiSeConnect3 SDK (WC3)
 * Closest reference template: sl_si91x_tensorflow_lite_micro_example
 *   (typically located at:
 *    <WC3_SDK>/examples/featured/tensorflow_lite_micro/)
 *
 * Compile: link against tensorflow-lite-micro static lib
 *          add model_data.h and scaler_params.h to include path
 */

#include <stdio.h>
#include <stdint.h>
#include <math.h>
#include <string.h>

/* Silicon Labs AIML extension wrapper — correct for this SDK */
#include "sl_tflite_micro_init.h"
#include "sl_tflite_micro_model.h"
#include "tensorflow/lite/micro/micro_interpreter.h"
#include "tensorflow/lite/micro/micro_mutable_op_resolver.h"
#include "tensorflow/lite/micro/tflite_bridge/micro_error_reporter.h"
#include "tensorflow/lite/schema/schema_generated.h"

#include "model_data.h"
#include "scaler_params.h"

/* ── Constants ──────────────────────────────────────────────────────────── */
#define N_CLASSES    4
#define TENSOR_ARENA_SIZE (32 * 1024)   /* 32 KB — sufficient for this MLP */

static const char *CLASS_NAMES[N_CLASSES] = {
    "Normal",
    "Bearing_Wear",
    "Motor_Imbalance",
    "Overload"
};

/* Corrective action lookup — aligns with class index */
static const char *CORRECTIVE_ACTIONS[N_CLASSES] = {
    "No action required. Continue monitoring.",
    "Schedule bearing inspection within 72 hours. Check lubrication.",
    "Inspect rotor balance. Check mounting bolts and coupling alignment.",
    "Reduce load immediately. Inspect motor thermal protection circuit."
};

/* ── Tensor arena (static allocation — no heap needed) ───────────────────── */
static uint8_t s_tensor_arena[TENSOR_ARENA_SIZE];

/* ── Z-score normalization ────────────────────────────────────────────────── */
static void normalize_features(float *features, int n)
{
    for (int i = 0; i < n; i++) {
        features[i] = (features[i] - SCALER_MEAN[i]) / SCALER_SCALE[i];
    }
}

/* ── Argmax ───────────────────────────────────────────────────────────────── */
static int argmax(const float *arr, int n)
{
    int best = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[best]) best = i;
    }
    return best;
}

/*
 * run_inference()
 * features: pointer to float[N_FEATURES] — already-computed stats vector
 *           (mean, std, min, max, ptp, rms, zcr for each of ax,ay,az,gx,gy,gz,I)
 * Returns: predicted class index (0-3), or -1 on error
 */
int run_inference(float *features)
{
    /* Normalize into local buffer */
    float norm[N_FEATURES];
    for (int i = 0; i < N_FEATURES; i++) {
        norm[i] = (features[i] - SCALER_MEAN[i]) / SCALER_SCALE[i];
    }

    /* Get interpreter created by sl_tflite_micro_init() */
    tflite::MicroInterpreter *interpreter = sl_tflite_micro_get_interpreter();

    /* Fill input */
    TfLiteTensor *input = interpreter->input(0);
    for (int i = 0; i < N_FEATURES; i++) {
        input->data.f[i] = norm[i];
    }

    /* Invoke */
    if (interpreter->Invoke() != kTfLiteOk) {
        printf("[ERROR] Invoke failed\n");
        return -1;
    }

    /* Read output */
    TfLiteTensor *output = interpreter->output(0);
    int predicted = 0;
    for (int i = 1; i < N_CLASSES; i++) {
        if (output->data.f[i] > output->data.f[predicted]) predicted = i;
    }

    printf("\n--- Fault Classification Result ---\n");
    printf("Class    : [%d] %s\n", predicted, CLASS_NAMES[predicted]);
    printf("Action   : %s\n", CORRECTIVE_ACTIONS[predicted]);
    for (int i = 0; i < N_CLASSES; i++) {
        printf("  [%d] %-18s : %.4f\n", i, CLASS_NAMES[i], output->data.f[i]);
    }
    return predicted;
}
/* ── Test vectors (raw feature values, pre-normalization) ─────────────────
 * These would normally come from your sensor acquisition + feature extraction
 * pipeline on the SiWx917 M4 core. For the PoC, they are hardcoded.
 *
 * Format: [ax_mean, ax_std, ax_min, ax_max, ax_ptp, ax_rms, ax_zcr,
 *           ay_mean, ...,   az_mean, ...,
 *           gx_mean, ...,   gy_mean, ..., gz_mean, ...,
 *           I_mean,  ...]
 * Values computed analytically from the synthetic data distributions.
 * ───────────────────────────────────────────────────────────────────────── */
static float test_normal[N_FEATURES] = {
    /* ax */ 0.0f, 0.10f, -0.35f, 0.35f, 0.70f, 0.10f, 0.48f,
    /* ay */ 0.0f, 0.10f, -0.35f, 0.35f, 0.70f, 0.10f, 0.48f,
    /* az */ 9.81f, 0.05f, 9.65f, 9.97f, 0.32f, 9.81f, 0.01f,
    /* gx */ 0.0f, 0.50f, -1.70f, 1.70f, 3.40f, 0.50f, 0.48f,
    /* gy */ 0.0f, 0.50f, -1.70f, 1.70f, 3.40f, 0.50f, 0.48f,
    /* gz */ 0.0f, 0.50f, -1.70f, 1.70f, 3.40f, 0.50f, 0.48f,
    /* I  */ 4.50f, 0.10f, 4.15f, 4.85f, 0.70f, 4.50f, 0.01f,
};

static float test_bearing_wear[N_FEATURES] = {
    /* ax */ 0.0f, 1.20f, -3.80f, 3.80f, 7.60f, 1.20f, 0.45f,
    /* ay */ 0.0f, 0.62f, -2.00f, 2.00f, 4.00f, 0.62f, 0.44f,
    /* az */ 9.81f, 0.05f, 9.65f, 9.97f, 0.32f, 9.81f, 0.01f,
    /* gx */ 0.0f, 1.00f, -3.40f, 3.40f, 6.80f, 1.00f, 0.48f,
    /* gy */ 0.0f, 1.00f, -3.40f, 3.40f, 6.80f, 1.00f, 0.48f,
    /* gz */ 0.0f, 0.50f, -1.70f, 1.70f, 3.40f, 0.50f, 0.48f,
    /* I  */ 5.20f, 0.30f, 4.25f, 6.15f, 1.90f, 5.21f, 0.02f,
};

static float test_imbalance[N_FEATURES] = {
    /* ax */ 0.0f, 2.05f, -3.50f, 3.50f, 7.00f, 2.05f, 0.38f,
    /* ay */ 0.0f, 2.05f, -3.50f, 3.50f, 7.00f, 2.05f, 0.38f,
    /* az */ 9.81f, 0.10f, 9.50f, 10.12f, 0.62f, 9.81f, 0.01f,
    /* gx */ 0.0f, 5.02f, -8.50f, 8.50f, 17.00f, 5.02f, 0.38f,
    /* gy */ 0.0f, 5.02f, -8.50f, 8.50f, 17.00f, 5.02f, 0.38f,
    /* gz */ 0.0f, 1.00f, -3.40f, 3.40f, 6.80f, 1.00f, 0.48f,
    /* I  */ 4.80f, 0.20f, 4.12f, 5.48f, 1.36f, 4.80f, 0.02f,
};

static float test_overload[N_FEATURES] = {
    /* ax */ 0.0f, 0.42f, -1.60f, 1.60f, 3.20f, 0.42f, 0.47f,
    /* ay */ 0.0f, 0.40f, -1.35f, 1.35f, 2.70f, 0.40f, 0.48f,
    /* az */ 9.81f, 0.20f, 9.15f, 10.47f, 1.32f, 9.81f, 0.01f,
    /* gx */ 0.0f, 2.00f, -6.80f, 6.80f, 13.60f, 2.00f, 0.48f,
    /* gy */ 0.0f, 2.00f, -6.80f, 6.80f, 13.60f, 2.00f, 0.48f,
    /* gz */ 0.0f, 1.50f, -5.10f, 5.10f, 10.20f, 1.50f, 0.48f,
    /* I  */ 9.50f, 0.50f, 7.80f, 11.20f, 3.40f, 9.51f, 0.02f,
};

/* ── Entry point ──────────────────────────────────────────────────────────── */
int app_main(void)
{
    printf("\n=== Motor Fault PoC ===\n");

    /* Initialize TFLite Micro using SL wrapper — loads model from model_data.h */
    sl_tflite_micro_init();

    run_inference(test_normal);
    run_inference(test_bearing_wear);
    run_inference(test_imbalance);
    run_inference(test_overload);

    printf("\n=== Done ===\n");
    return 0;
}

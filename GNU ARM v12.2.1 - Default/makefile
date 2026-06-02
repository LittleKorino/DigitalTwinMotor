################################################################################
# Automatically-generated file. Do not edit!
################################################################################

-include ../makefile.init

RM := rm -rf

# All of the sources participating in the build are defined here
-include sources.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_peripheral_drivers/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/sleeptimer/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/iostream/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/clock_manager/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/hardware_drivers/rgb_led/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/hardware_drivers/icm40627/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/cmsis_driver/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/config/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/common/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/iPMU_prog/iPMU_dotc/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/subdir.mk
-include wiseconnect3_sdk_3.5.2/components/board/silabs/src/subdir.mk
-include simplicity_sdk_2025.6.3/util/third_party/segger/systemview/SEGGER/subdir.mk
-include simplicity_sdk_2025.6.3/platform/service/sleeptimer/src/subdir.mk
-include simplicity_sdk_2025.6.3/platform/service/sl_main/src/subdir.mk
-include simplicity_sdk_2025.6.3/platform/service/iostream/src/subdir.mk
-include simplicity_sdk_2025.6.3/platform/compute/util/src/subdir.mk
-include simplicity_sdk_2025.6.3/platform/compute/nn/src/subdir.mk
-include simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/subdir.mk
-include simplicity_sdk_2025.6.3/platform/compute/math/src/subdir.mk
-include simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/subdir.mk
-include simplicity_sdk_2025.6.3/platform/compute/driver/mvp/src/subdir.mk
-include simplicity_sdk_2025.6.3/platform/common/src/subdir.mk
-include autogen/ml/utils/subdir.mk
-include autogen/ml/third_party/tflm/subdir.mk
-include autogen/ml/third_party/cmsis_nn/subdir.mk
-include autogen/ml/tflite_micro_model/subdir.mk
-include autogen/ml/platform/si91x/subdir.mk
-include autogen/ml/platform/subdir.mk
-include autogen/ml/compiled_model/subdir.mk
-include autogen/ml/accelerator/mvpv1/subdir.mk
-include autogen/subdir.mk
-include aiml_2.1.3/third_party/tflite-micro/tensorflow/lite/micro/kernels/cmsis_nn/subdir.mk
-include aiml_2.1.3/src/utils/subdir.mk
-include aiml_2.1.3/src/tflite/subdir.mk
-include aiml_2.1.3/src/kernels/mvp1/subdir.mk
-include aiml_2.1.3/src/drivers/imu/subdir.mk
-include subdir.mk
-include objects.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(CC_DEPS)),)
-include $(CC_DEPS)
endif
ifneq ($(strip $(C++_DEPS)),)
-include $(C++_DEPS)
endif
ifneq ($(strip $(CCM_DEPS)),)
-include $(CCM_DEPS)
endif
ifneq ($(strip $(C_UPPER_DEPS)),)
-include $(C_UPPER_DEPS)
endif
ifneq ($(strip $(CXX_DEPS)),)
-include $(CXX_DEPS)
endif
ifneq ($(strip $(CXXM_DEPS)),)
-include $(CXXM_DEPS)
endif
ifneq ($(strip $(C++M_DEPS)),)
-include $(C++M_DEPS)
endif
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif
ifneq ($(strip $(CPP_DEPS)),)
-include $(CPP_DEPS)
endif
endif

-include ../makefile.defs

OPTIONAL_TOOL_DEPS := \
$(wildcard ../makefile.defs) \
$(wildcard ../makefile.init) \
$(wildcard ../makefile.targets) \


BUILD_ARTIFACT_NAME := ml_magic_wand_si91x
BUILD_ARTIFACT_EXTENSION := axf
BUILD_ARTIFACT_PREFIX :=
BUILD_ARTIFACT := $(BUILD_ARTIFACT_PREFIX)$(BUILD_ARTIFACT_NAME)$(if $(BUILD_ARTIFACT_EXTENSION),.$(BUILD_ARTIFACT_EXTENSION),)

# Add inputs and outputs from these tool invocations to the build variables 

# All Target
all:
	+@$(MAKE) --no-print-directory main-build && $(MAKE) --no-print-directory post-build

# Main-build Target
main-build: ml_magic_wand_si91x.axf

# Tool invocations
ml_magic_wand_si91x.axf: $(OBJS) $(USER_OBJS) makefile objects.mk $(OPTIONAL_TOOL_DEPS)
	@echo 'Building target: $@'
	@echo 'Invoking: GNU ARM C++ Linker'
	arm-none-eabi-g++ -g -gdwarf-2 -mcpu=cortex-m4 -mthumb -T "C:\Users\nraja\SimplicityStudio\v5_workspace\ml_magic_wand_si91x\autogen\linkerfile_SoC.ld" -u _printf_float -fno-lto -Wl,--no-warn-rwx-segments --specs=nosys.specs -Xlinker --gc-sections -Xlinker -Map="ml_magic_wand_si91x.map" -mfpu=fpv4-sp-d16 -mfloat-abi=softfp --specs=nano.specs -o ml_magic_wand_si91x.axf -Wl,--start-group "./accelerometer.o" "./app.o" "./main.o" "./motor_fault_inference.o" "./predictor.o" "./rgb_led.o" "./aiml_2.1.3/src/drivers/imu/sl_si91x_imu_dcm.o" "./aiml_2.1.3/src/drivers/imu/sl_si91x_imu_fuse.o" "./aiml_2.1.3/src/drivers/imu/sl_si91x_imu_icm40627.o" "./aiml_2.1.3/src/drivers/imu/sl_si91x_imu_math.o" "./aiml_2.1.3/src/kernels/mvp1/add.o" "./aiml_2.1.3/src/kernels/mvp1/conv.o" "./aiml_2.1.3/src/kernels/mvp1/depthwise_conv.o" "./aiml_2.1.3/src/kernels/mvp1/fully_connected.o" "./aiml_2.1.3/src/kernels/mvp1/mul.o" "./aiml_2.1.3/src/kernels/mvp1/pooling.o" "./aiml_2.1.3/src/kernels/mvp1/transpose_conv.o" "./aiml_2.1.3/src/tflite/sl_tflite_micro_init.o" "./aiml_2.1.3/src/utils/debug_log.o" "./aiml_2.1.3/third_party/tflite-micro/tensorflow/lite/micro/kernels/cmsis_nn/softmax.o" "./aiml_2.1.3/third_party/tflite-micro/tensorflow/lite/micro/kernels/cmsis_nn/svdf.o" "./aiml_2.1.3/third_party/tflite-micro/tensorflow/lite/micro/kernels/cmsis_nn/unidirectional_sequence_lstm.o" "./autogen/ml/accelerator/mvpv1/conv2d_compiled.o" "./autogen/ml/accelerator/mvpv1/conv2d_registration.o" "./autogen/ml/accelerator/mvpv1/fully_connected_compiled.o" "./autogen/ml/accelerator/mvpv1/fully_connected_registration.o" "./autogen/ml/accelerator/mvpv1/mvpv1_accelerator_utils.o" "./autogen/ml/accelerator/mvpv1/mvpv1_compiled_kernel_executor.o" "./autogen/ml/accelerator/mvpv1/mvpv1_helpers.o" "./autogen/ml/accelerator/mvpv1/mvpv1_kernel_registration_helper.o" "./autogen/ml/accelerator/mvpv1/mvpv1_kernel_utils.o" "./autogen/ml/accelerator/mvpv1/pooling2d_compiled.o" "./autogen/ml/accelerator/mvpv1/pooling2d_registration.o" "./autogen/ml/accelerator/mvpv1/softmax_registration.o" "./autogen/ml/accelerator/mvpv1/tflite_micro_mvpv1_accelerator.o" "./autogen/ml/accelerator/mvpv1/tflite_micro_mvpv1_accelerator_profiler.o" "./autogen/ml/accelerator/mvpv1/tflite_micro_mvpv1_accelerator_registration.o" "./autogen/ml/accelerator/mvpv1/tflite_micro_mvpv1_context.o" "./autogen/ml/compiled_model/compiled_model_cache.o" "./autogen/ml/compiled_model/compiled_model_context.o" "./autogen/ml/compiled_model/compiled_model_utils.o" "./autogen/ml/compiled_model/dma_manager.o" "./autogen/ml/platform/microsecond_timer.o" "./autogen/ml/platform/si91x/ml_clock_helper.o" "./autogen/ml/platform/si91x/si91x_dma_manager.o" "./autogen/ml/tflite_micro_model/tflite_micro_accelerator.o" "./autogen/ml/tflite_micro_model/tflite_micro_compiled_allocator.o" "./autogen/ml/tflite_micro_model/tflite_micro_logger.o" "./autogen/ml/tflite_micro_model/tflite_micro_model-attributes.o" "./autogen/ml/tflite_micro_model/tflite_micro_model-callbacks.o" "./autogen/ml/tflite_micro_model/tflite_micro_model-load.o" "./autogen/ml/tflite_micro_model/tflite_micro_model.o" "./autogen/ml/tflite_micro_model/tflite_micro_model_context.o" "./autogen/ml/tflite_micro_model/tflite_micro_model_helper.o" "./autogen/ml/tflite_micro_model/tflite_micro_model_status.o" "./autogen/ml/tflite_micro_model/tflite_micro_profiler.o" "./autogen/ml/tflite_micro_model/tflite_micro_profiler_metrics.o" "./autogen/ml/tflite_micro_model/tflite_micro_tensor.o" "./autogen/ml/tflite_micro_model/tflite_model_parameters.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_mat_mult_nt_t_s16.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_mat_mult_nt_t_s4.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_mat_mult_nt_t_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_softmax_common_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_vec_mat_mult_t_per_ch_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_vec_mat_mult_t_s16.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_vec_mat_mult_t_s4.o" "./autogen/ml/third_party/cmsis_nn/arm_nn_vec_mat_mult_t_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_q7_to_q15_with_offset.o" "./autogen/ml/third_party/cmsis_nn/arm_s8_to_s16_unordered_with_offset.o" "./autogen/ml/third_party/cmsis_nn/arm_softmax_s16.o" "./autogen/ml/third_party/cmsis_nn/arm_softmax_s8.o" "./autogen/ml/third_party/cmsis_nn/arm_softmax_s8_s16.o" "./autogen/ml/third_party/tflm/common.o" "./autogen/ml/third_party/tflm/dequantize.o" "./autogen/ml/third_party/tflm/dequantize_common.o" "./autogen/ml/third_party/tflm/error_reporter.o" "./autogen/ml/third_party/tflm/flatbuffer_conversions.o" "./autogen/ml/third_party/tflm/flatbuffer_conversions_bridge.o" "./autogen/ml/third_party/tflm/flatbuffer_utils.o" "./autogen/ml/third_party/tflm/kernel_util.o" "./autogen/ml/third_party/tflm/memory_helpers.o" "./autogen/ml/third_party/tflm/micro_allocation_info.o" "./autogen/ml/third_party/tflm/micro_allocator.o" "./autogen/ml/third_party/tflm/micro_context.o" "./autogen/ml/third_party/tflm/micro_error_reporter.o" "./autogen/ml/third_party/tflm/micro_interpreter.o" "./autogen/ml/third_party/tflm/micro_interpreter_context.o" "./autogen/ml/third_party/tflm/micro_interpreter_graph.o" "./autogen/ml/third_party/tflm/micro_interpreter_override.o" "./autogen/ml/third_party/tflm/micro_log.o" "./autogen/ml/third_party/tflm/micro_op_resolver.o" "./autogen/ml/third_party/tflm/micro_resource_variable.o" "./autogen/ml/third_party/tflm/micro_utils.o" "./autogen/ml/third_party/tflm/portable_tensor_utils.o" "./autogen/ml/third_party/tflm/quantization_util.o" "./autogen/ml/third_party/tflm/quantize.o" "./autogen/ml/third_party/tflm/quantize_common.o" "./autogen/ml/third_party/tflm/reshape.o" "./autogen/ml/third_party/tflm/reshape_common.o" "./autogen/ml/third_party/tflm/schema_utils.o" "./autogen/ml/third_party/tflm/single_arena_buffer_allocator.o" "./autogen/ml/third_party/tflm/softmax.o" "./autogen/ml/third_party/tflm/softmax_common.o" "./autogen/ml/third_party/tflm/tensor_ctypes.o" "./autogen/ml/third_party/tflm/tlki-common.o" "./autogen/ml/third_party/tflm/tlmk-kernel_util.o" "./autogen/ml/utils/default_writer.o" "./autogen/ml/utils/list.o" "./autogen/ml/utils/logging.o" "./autogen/ml/utils/profiler.o" "./autogen/ml/utils/profiler_fullname.o" "./autogen/ml/utils/profiling.o" "./autogen/ml/utils/string.o" "./autogen/sl_event_handler.o" "./autogen/sl_iostream_handles.o" "./autogen/sl_si91x_rgb_led_instances.o" "./simplicity_sdk_2025.6.3/platform/common/src/sl_assert.o" "./simplicity_sdk_2025.6.3/platform/common/src/sl_core_cortexm.o" "./simplicity_sdk_2025.6.3/platform/common/src/sl_slist.o" "./simplicity_sdk_2025.6.3/platform/common/src/sl_syscalls.o" "./simplicity_sdk_2025.6.3/platform/compute/driver/mvp/src/sl_mvp.o" "./simplicity_sdk_2025.6.3/platform/compute/driver/mvp/src/sl_mvp_program_area.o" "./simplicity_sdk_2025.6.3/platform/compute/driver/mvp/src/sl_mvp_util.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_complex_matrix_mult.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_complex_vector_conjugate.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_complex_vector_dot_product.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_complex_vector_magnitude_squared.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_complex_vector_mult.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_matrix_add.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_matrix_mult.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_matrix_scale.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_matrix_sub.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_matrix_transpose.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_matrix_vector_mult.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_util.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_abs.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_add.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_clamp.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_clip.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_copy.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_dot_product.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_fill.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_mult.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_negate.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_offset.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_scale.o" "./simplicity_sdk_2025.6.3/platform/compute/math/mvp/src/sl_math_mvp_vector_sub.o" "./simplicity_sdk_2025.6.3/platform/compute/math/src/sl_math_matrix.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/sl_mvp_ml_add.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/sl_mvp_ml_conv2d.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/sl_mvp_ml_depthwise_conv2d.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/sl_mvp_ml_fully_connected.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/sl_mvp_ml_mul.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/sl_mvp_ml_pooling.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/sl_mvp_ml_transpose_conv2d.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/sli_mvp_ml_depthwise_conv2d.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/mvp/src/sli_mvp_ml_depthwise_conv2d_opt.o" "./simplicity_sdk_2025.6.3/platform/compute/nn/src/sl_nn_util.o" "./simplicity_sdk_2025.6.3/platform/compute/util/src/sl_compute_util.o" "./simplicity_sdk_2025.6.3/platform/service/iostream/src/sl_iostream.o" "./simplicity_sdk_2025.6.3/platform/service/sl_main/src/sl_main_init.o" "./simplicity_sdk_2025.6.3/platform/service/sl_main/src/sl_main_init_memory.o" "./simplicity_sdk_2025.6.3/platform/service/sl_main/src/sl_main_process_action.o" "./simplicity_sdk_2025.6.3/platform/service/sleeptimer/src/sl_sleeptimer.o" "./simplicity_sdk_2025.6.3/util/third_party/segger/systemview/SEGGER/SEGGER_RTT.o" "./wiseconnect3_sdk_3.5.2/components/board/silabs/src/rsi_board.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/iPMU_prog/iPMU_dotc/ipmu_apis.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/iPMU_prog/iPMU_dotc/rsi_system_config_917.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/rsi_deepsleep_soc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/rsi_ps_ram_func.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/startup_si91x.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/chip/src/system_si91x.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/common/src/rsi_debug.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/common/src/sl_si91x_stack_object_declare.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/common/src/syscalls.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/core/config/src/rsi_nvic_priorities_config.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/cmsis_driver/SPI.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/cmsis_driver/UDMA.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/cmsis_driver/USART.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/hardware_drivers/icm40627/src/sl_si91x_icm40627.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/hardware_drivers/rgb_led/src/sl_si91x_rgb_led.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/aux_reference_volt_config.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/clock_update.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_adc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_crc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_dac.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_egpio.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_gpdma.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_opamp.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_spi.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_sysrtc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_udma.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_udma_wrapper.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/peripheral_drivers/src/rsi_usart.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/clock_manager/src/sl_si91x_clock_manager.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/iostream/src/sl_si91x_iostream_rtt.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/service/sleeptimer/src/sl_sleeptimer_hal_si91x_sysrtc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_bod.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_ipmu.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_pll.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_rtc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_temp_sensor.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_time_period.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/systemlevel/src/rsi_ulpss_clk.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_mvp_hal_si91x.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_adc.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_bjt_temperature_sensor.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_dma.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_driver_gpio.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_gpdma.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_api/src/sl_si91x_ssi.o" "./wiseconnect3_sdk_3.5.2/components/device/silabs/si91x/mcu/drivers/unified_peripheral_drivers/src/sl_si91x_peripheral_gpio.o" "C:/Users/nraja/SimplicityStudio/SDKs/simplicity_sdk//extension/aiml-extension/lib/gcc/cortex-m4/libtflm.a" "C:/Users/nraja/SimplicityStudio/SDKs/simplicity_sdk//util/third_party/cmsis/lib/gcc/cortex-m4/libcmsis-nn.a" -lgcc -lnosys -lc -lm -lstdc++ -Wl,--end-group -Wl,--start-group -lgcc -lc -lnosys -Wl,--end-group
	@echo 'Finished building target: $@'
	@echo ' '

	@echo 'Building out file: ml_magic_wand_si91x.out'
	arm-none-eabi-objcopy "ml_magic_wand_si91x.axf" "ml_magic_wand_si91x.out"
	@echo ' '

	@echo 'Building hex file: ml_magic_wand_si91x.hex'
	arm-none-eabi-objcopy -O ihex "ml_magic_wand_si91x.axf" "ml_magic_wand_si91x.hex"
	@echo ' '

	@echo 'Building bin file: ml_magic_wand_si91x.bin'
	arm-none-eabi-objcopy -O binary "ml_magic_wand_si91x.axf" "ml_magic_wand_si91x.bin"
	@echo ' '

	@echo 'Building s37 file: ml_magic_wand_si91x.s37'
	arm-none-eabi-objcopy -O srec "ml_magic_wand_si91x.axf" "ml_magic_wand_si91x.s37"
	@echo ' '

	@echo 'Running size tool'
	arm-none-eabi-size "ml_magic_wand_si91x.axf" -A
	@echo ' '

# Other Targets
clean:
	-@$(foreach FILE, $(CC_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C++_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CCM_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(EXECUTABLES), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(OBJS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C_UPPER_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CXX_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CXXM_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C++M_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CPP_DEPS), $(shell $(RM) $(FILE)) )
	-$(RM) ml_magic_wand_si91x.axf
	-@echo ' '

post-build:
	-"C:\SiliconLabs\SimplicityStudio\v5\developer\adapter_packs\commander\commander.exe" postbuild "C:\Users\nraja\SimplicityStudio\v5_workspace\ml_magic_wand_si91x/ml_magic_wand_si91x.slpb" --parameter build_dir:"C:\Users\nraja\SimplicityStudio\v5_workspace\ml_magic_wand_si91x\GNU ARM v12.2.1 - Default"
	-@echo ' '

.PHONY: all clean dependents main-build post-build

-include ../makefile.targets

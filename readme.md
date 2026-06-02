# BLE-Based Edge Predictive Maintenance & Auto Fault Ticket Generator

**Document Version:** 0.5 (Alpha)  
**Target Hardware:** Silicon Labs SiWG917 Wireless MCU  
**Core Framework:** Edge Inference / CMSIS-NN  

---

## 1.0 Overview
This repository contains the firmware framework for an intelligent predictive maintenance node built on the Silicon Labs SiWG917 wireless SoC. The system is designed to continuously sample industrial equipment telemetry (vibration and current) and run edge-based anomaly detection models to identify mechanical or electrical degradation before catastrophic failure occurs. 

### 1.1 Implementation Status
* **[COMPLETED] Edge Model Inference:** Local tensor processing, feature extraction, and mathematical anomaly detection models are fully implemented and optimized for the onboard ARM Cortex processor.
* **[IN PROGRESS / PLANNED] BLE Telemetry:** The Bluetooth Low Energy communication stack, GATT profile definitions, and low-power advertising structures are currently under architectural design.
* **[IN PROGRESS / PLANNED] Fault Ticket Framework:** The automated ticketing payload generation and gateway orchestration scripts are pending implementation.

---

## 2.0 Key Features
* **Edge Anomaly Detection:** Processes high-frequency physical telemetry locally on the SiWG917, bypassing the latency and bandwidth costs of streaming raw sensor data.
* **Multi-Modal Data Ingestion:** Formatted to parse concurrent streams of structural vibration data and motor phase current profiles.
* **Industry 4.0 Extensibility:** Designed to integrate directly into factory-level Manufacturing Execution Systems (MES) via an automated alerting pipeline once communication modules are live.

---

## 3.0 System Architecture & Pipeline

The project lifecycle is divided into three processing blocks:

```text
+-----------------------+      +-----------------------+      +-----------------------+
|   1. Sensor Inputs    | ---> |   2. Edge Inference   | ---> | 3. Communication/Tkt  |
| (Vibration & Current) |      |  [FULLY IMPLEMENTED]  |      |     [STAGE: TODO]     |
+-----------------------+      +-----------------------+      +-----------------------+

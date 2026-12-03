
# EV Battery Management System Simulator (EV_BMS_Simulator)

## Overview
A C-based Electric Vehicle Battery Management System simulator that monitors battery parameters and detects abnormal operating conditions using POSIX threads.

## Features
- Real-time simulation of battery voltage, current and temperature.
- State of Charge (SOC) calculation.
- Concurrent sensor monitoring and fault detection.
- Detection of overvoltage, undervoltage, overcurrent and overheating.
- Battery protection and load disconnection during fault conditions.
- Thread synchronization using mutexes and condition variables.
- CSV-based battery performance logging.

## Technologies Used
- C Programming
- POSIX Threads (Pthreads)
- Mutex Locks
- Condition Variables
- Structures
- CSV File Handling
- Linux

## System Architecture
1. Sensor Thread – Updates battery parameters.
2. Fault Monitoring Thread – Checks battery operating limits.
3. Synchronization – Coordinates thread execution using mutexes and condition variables.
4. Data Logging – Stores battery readings and fault status in CSV format.

## Battery Parameters
- Voltage
- Current
- Temperature
- State of Charge (SOC)

## Fault Detection
- Overvoltage
- Undervoltage
- Overcurrent
- Overheating

## Compilation
```bash
gcc *.c -o EV_BMS -pthread
```

## Execution
```bash
./EV_BMS
```

## Author
Hari Hara Ganesh A

Electrical and Electronics Engineering

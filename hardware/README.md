# Hardware Components

This document describes the hardware components used in the Arduino-based Bluetooth Controlled RC Car with Obstacle Avoidance.

## 1. Bill of Materials (BOM)

| S.No. | Component | Quantity | Purpose |
|---|---|---:|---|
| 1 | Arduino Uno | 1 | Main microcontroller |
| 2 | HC-05 Bluetooth Module | 1 | Wireless communication |
| 3 | L293D Motor Driver Shield | 1 | DC motor control |
| 4 | HC-SR04 Ultrasonic Sensor | 1 | Obstacle detection |
| 5 | Servo Motor | 1 | Ultrasonic sensor scanning |
| 6 | DC Gear Motors | 4 | Vehicle movement |
| 7 | Robot Car Chassis | 1 | Mechanical structure |
| 8 | Battery Pack | 1 | Power supply |
| 9 | Jumper Wires | As required | Electrical connections |

## 2. Component Description

### Arduino Uno
Acts as the main processing unit. It receives Bluetooth commands, processes ultrasonic sensor readings and controls the motors.

### HC-05 Bluetooth Module
Provides wireless serial communication between the Android mobile application and Arduino Uno.

### L293D Motor Driver Shield
Controls the direction and speed of the four DC motors connected to the robot chassis.

### HC-SR04 Ultrasonic Sensor
Measures the distance between the vehicle and nearby obstacles using ultrasonic waves.

### Servo Motor
Rotates the ultrasonic sensor to scan different directions and help determine a suitable path around obstacles.

### DC Gear Motors
Provide the mechanical movement required for forward, backward and turning operations.

## 3. System Functionality

The hardware supports two main functions:

- Bluetooth-based manual vehicle control.
- Autonomous obstacle detection and avoidance using the ultrasonic sensor and servo motor.

## 4. Notes

Component models, electrical specifications, pin connections and power requirements should be verified against the actual hardware before final testing.

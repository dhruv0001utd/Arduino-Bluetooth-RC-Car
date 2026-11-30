# Technical Documentation

This folder contains the technical documentation of the Arduino-based Bluetooth Controlled RC Car with Obstacle Avoidance.

## 1. System Overview

The system uses an Arduino Uno as the main controller. It supports Bluetooth-based wireless control and ultrasonic obstacle detection with servo-assisted scanning.

## 2. System Architecture

The major hardware components include:

- Arduino Uno – Main controller
- HC-05 – Bluetooth communication
- L293D Motor Driver Shield – DC motor control
- HC-SR04 – Ultrasonic obstacle detection
- Servo Motor – Sensor scanning
- Four DC Gear Motors – Vehicle movement

## 3. Circuit Diagram

The circuit diagram illustrates the connections between the Arduino Uno, motor driver shield, Bluetooth module, ultrasonic sensor, servo motor, motors and battery supply.

![RC Car Circuit Diagram](circuit-diagram.png)

## 4. Working Principle

### Bluetooth Control

The HC-05 Bluetooth module receives wireless commands from an Android application. The Arduino processes these commands and controls the motor driver.

### Obstacle Detection

The HC-SR04 ultrasonic sensor measures the distance to nearby objects.

### Automatic Obstacle Avoidance

The servo motor rotates the ultrasonic sensor to scan different directions. The Arduino uses the measured distances to select a suitable direction for movement.

## 5. Software Implementation

The Arduino program handles:
- Bluetooth serial communication
- Motor direction and speed control
- Ultrasonic distance measurement
- Servo positioning
- Obstacle avoidance logic

## 6. Testing and Validation

Hardware testing and software validation will be documented after verifying the reconstructed Arduino program on the physical vehicle.

## 7. Project Status

- Hardware prototype: Built
- Bluetooth control: Demonstrated
- Obstacle avoidance: Demonstrated
- Reconstructed source code: Uploaded, testing pending

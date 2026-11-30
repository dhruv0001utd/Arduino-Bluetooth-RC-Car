
#include <AFMotor.h>
#include <Servo.h>
#include <SoftwareSerial.h>

// Bluetooth: Arduino RX, TX
SoftwareSerial bluetooth(2, 3);

// L293D Motor Shield V1
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);

// Ultrasonic sensor pins
#define TRIG_PIN A0
#define ECHO_PIN A1

// Servo
#define SERVO_PIN 9

Servo scanner;

// Configuration
const int MOTOR_SPEED = 160;
const int SAFE_DISTANCE = 25;

bool autoMode = false;

// ---------------- MOTOR CONTROL ----------------

void stopCar() {
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  motor3.run(RELEASE);
  motor4.run(RELEASE);
}

void forward() {
  motor1.setSpeed(MOTOR_SPEED);
  motor2.setSpeed(MOTOR_SPEED);
  motor3.setSpeed(MOTOR_SPEED);
  motor4.setSpeed(MOTOR_SPEED);

  motor1.run(FORWARD);
  motor2.run(FORWARD);
  motor3.run(FORWARD);
  motor4.run(FORWARD);
}

void backward() {
  motor1.run(BACKWARD);
  motor2.run(BACKWARD);
  motor3.run(BACKWARD);
  motor4.run(BACKWARD);
}

void left() {
  motor1.run(BACKWARD);
  motor2.run(BACKWARD);
  motor3.run(FORWARD);
  motor4.run(FORWARD);
}

void right() {
  motor1.run(FORWARD);
  motor2.run(FORWARD);
  motor3.run(BACKWARD);
  motor4.run(BACKWARD);
}

// ---------------- DISTANCE MEASUREMENT ----------------

int getDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 25000);

  if (duration == 0) {
    return 400;
  }

  return duration * 0.034 / 2;
}

// ---------------- SERVO SCANNING ----------------

int scanDirection(int angle) {
  scanner.write(angle);
  delay(400);

  return getDistance();
}

// ---------------- OBSTACLE AVOIDANCE ----------------

void avoidObstacle() {
  stopCar();
  delay(200);

  backward();
  delay(350);
  stopCar();

  int rightDistance = scanDirection(30);
  int leftDistance = scanDirection(150);

  scanner.write(90);
  delay(200);

  if (leftDistance > rightDistance &&
      leftDistance > SAFE_DISTANCE) {
    left();
    delay(500);
  }
  else if (rightDistance > SAFE_DISTANCE) {
    right();
    delay(500);
  }
  else {
    backward();
    delay(600);
  }

  stopCar();
}

// ---------------- AUTOMATIC MODE ----------------

void automaticMode() {
  int distance = getDistance();

  if (distance < SAFE_DISTANCE) {
    avoidObstacle();
  }
  else {
    forward();
  }
}

// ---------------- SETUP ----------------

void setup() {
  Serial.begin(9600);
  bluetooth.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  scanner.attach(SERVO_PIN);
  scanner.write(90);

  stopCar();

  Serial.println("RC Car System Ready");
}

// ---------------- MAIN LOOP ----------------

void loop() {

  // Receive Bluetooth commands
  if (bluetooth.available()) {

    char command = bluetooth.read();

    Serial.println(command);

    switch (command) {

      case 'F':
      case 'f':
        autoMode = false;

        if (getDistance() > SAFE_DISTANCE) {
          forward();
        } else {
          stopCar();
        }
        break;

      case 'B':
      case 'b':
        autoMode = false;
        backward();
        break;

      case 'L':
      case 'l':
        autoMode = false;
        left();
        break;

      case 'R':
      case 'r':
        autoMode = false;
        right();
        break;

      case 'S':
      case 's':
        autoMode = false;
        stopCar();
        break;

      case 'A':
      case 'a':
        autoMode = true;
        stopCar();
        break;

      case 'M':
      case 'm':
        autoMode = false;
        stopCar();
        break;
    }
  }

  // Autonomous obstacle avoidance
  if (autoMode) {
    automaticMode();
  }
}

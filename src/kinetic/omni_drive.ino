/*
 * SYSTEM: KINETIC_ENGINE // MODULE: OMNI_DRIVE
 * PLATFORM: ESP32-WROOM
 * DESCRIPTION: Holonomic control for 4-wheel omni robot.
 */

#include <Arduino.h>

// Motor Pins
#define MOTOR_FR 12
#define MOTOR_FL 13
#define MOTOR_BL 14
#define MOTOR_BR 15

void setup() {
  Serial.begin(115200);
  Serial.println("[KINETIC] MOTOR DRIVERS ONLINE");
  
  pinMode(MOTOR_FR, OUTPUT);
  pinMode(MOTOR_FL, OUTPUT);
  // ... setup others
}

void loop() {
  // Wait for velocity vector from Cortex
  if (Serial.available()) {
    String command = Serial.readStringUntil('\n');
    process_vector(command);
  }
}

void process_vector(String cmd) {
  // Inverse Kinematics Calculation
  // Vx, Vy, Omega -> Wheel Speeds
}

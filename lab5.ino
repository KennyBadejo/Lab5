#include <Wire.h>
#include <Adafruit_MotorShield.h>
#include "utility/Adafruit_MS_PWMServoDriver.h"

Adafruit_MotorShield AFMS = Adafruit_MotorShield();

Adafruit_DCMotor *rightMotor = AFMS.getMotor(4);
Adafruit_DCMotor *leftMotor = AFMS.getMotor(3);
long duration, distance;
void setup() {
  // put your setup code here, to run once:
  AFMS.begin();
  pinMode(7, OUTPUT);
  pinMode(8, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  forwards();
  left();
  right();
  backwards();
}

void forwards() {
  rightMotor->setSpeed(150);
  leftMotor->setSpeed(150);

  rightMotor->run(FORWARD);
  leftMotor->run(FORWARD);
  delay(500);
}
void left() {
  rightMotor->setSpeed(100);
  leftMotor->setSpeed(100);

  rightMotor->run(FORWARD);
  leftMotor->run(FORWARD);
  delay(500);
}
void right() {
  rightMotor->setSpeed(100);
  leftMotor->setSpeed(100);

  rightMotor->run(FORWARD);
  leftMotor->run(FORWARD);
  delay(500);
}
void backwards() {
  rightMotor->setSpeed(100);
  leftMotor->setSpeed(100);

  rightMotor->run(backwards);
  leftMotor->run(backwards);
  delay(500);
}
//Function to get distance from ultrasonic detector
long distanceTest() {
  digitalWrite(7, LOW);
  delayMicroseconds(2);
  digitalWrite(7, HIGH);
  delayMicroseconds(10);
  digitalWrite(7, LOW);
  duration = pulseIn(8, HIGH);
  distance = duration * 0.0133 / 2;
  Serial.print("Distance = ");
  Serial.println(distance);
  return distance;  //retruns the distance to an object in inches
}

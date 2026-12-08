// File: agricultural-robotic-arm/robotic_arm.ino
// Joystick control of a 4-servo robotic arm (YoupiLab internship, Aug–Sep 2024)
// Team: Elvis ADJAKOTAN, Tcha-Sousso Ferdinand ATI, Kévino DEDEGBE, Bion Trinité CODJIA
//
// Note: servo1 and servo2 are 360° continuous-rotation servos. Their angle cannot be
// controlled: write(90) stops them, values below 90 turn one way, values above 90 turn
// the other way, and speed is managed with delay(). servo3 and servo4 follow the
// second joystick within the Angle1–Angle2 range.

#include <Servo.h>

// Joystick pins
const int joystickX1 = A0;
const int joystickY1 = A1;
const int joystickX2 = A2;
const int joystickY2 = A3;

// Servo pins
const int servoPin1 = 9;
const int servoPin2 = 10;
const int servoPin3 = 5;
const int servoPin4 = 6;

Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;

// Rotation range (adjustable)
const int Angle1 = 60;   // minimum angle
const int Angle2 = 125;  // maximum angle

void setup() {
  servo1.attach(servoPin1);
  servo2.attach(servoPin2);
  servo3.attach(servoPin3);
  servo4.attach(servoPin4);
  Serial.begin(9600);
}

void loop() {
  // Read the joysticks
  int joystickValueX1 = analogRead(joystickX1);
  int joystickValueY1 = analogRead(joystickY1);
  int joystickValueX2 = analogRead(joystickX2);
  int joystickValueY2 = analogRead(joystickY2);

  // Joystick 2 -> servo3 and servo4 (position control)
  int servoAngle1 = map(joystickValueX2, 0, 1023, Angle1, Angle2);
  int servoAngle2 = map(joystickValueY2, 0, 1023, Angle1, Angle2);
  servo3.write(servoAngle1);
  servo4.write(servoAngle2);

  // Debug
  Serial.print("Joystick X: ");
  Serial.println(joystickValueX1);

  // Joystick 1, X axis -> servo1 (continuous rotation: short pulse then stop)
  if (joystickValueX1 > 900) {
    servo1.write(Angle1);
    delay(100);
    servo1.write(90);
    delay(100);
  }
  if (joystickValueX1 < 300) {
    servo1.write(Angle2);
    delay(100);
    servo1.write(90);
    delay(100);
  }
  delay(100);

  // Joystick 1, Y axis -> servo2 (continuous rotation: short pulse then stop)
  if (joystickValueY1 > 900) {
    servo2.write(Angle2);
    delay(100);
    servo2.write(90);
    delay(100);
  }
  if (joystickValueY1 < 300) {
    servo2.write(Angle1);
    delay(100);
    servo2.write(90);
    delay(100);
  }
  delay(100);
}

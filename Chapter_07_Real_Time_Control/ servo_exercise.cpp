#include <Servo.h>

Servo myServo;

myServo.attach(5);

int upState = digitalRead(14);
int downState = digitalRead(27);

int potValue = analogRead(A0);
int angle = map(potValue, 0, 1023, 0, 180);

angle = constrain(angle, 0, 180);

myServo.write(angle);
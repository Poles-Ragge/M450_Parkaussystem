#include <Arduino.h>
#include <Servo.h>

// put function declarations here:
int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3);
}

void loop() {
  // put your main code here, to run repeatedly:
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}

Servo servo;
void setup() {
servo.attach(16, 500, 2400); // Pin, min./max. Pulsbreite in μs (SG90)
}
void loop() {
servo.write(0); // Winkel 0..180°
delay(1000);
servo.write(90);
delay(1000);
servo.write(180);
delay(1000);
}
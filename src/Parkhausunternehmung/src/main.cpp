#include <Arduino.h>
#include <Servo.h>






Servo servo;
void setup() 
{
servo.attach(16, 500, 2400);
}

void loop() {
servo.write(0); // Winkel 0 - 180°

delay(1000);
servo.write(90);

delay(1000);
servo.write(180);

delay(1000);
}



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


/*

ssid = 'YOUR NETWORK NAME' // >> 0029 (testdaten)
password = 'YOUR NETWORK PASSWORD' >> 00389 (testdaten)

wlan = network.WLAN(network.STA_IF)
wlan.active(True)
wlan.connect(ssid, password)

html = """<!DOCTYPE html>
<html>
    <head> <title>Pico W</title> </head>
    <body> <h1>Pico W</h1>
        <p>%s</p>
    </body>
</html>
"""
*/

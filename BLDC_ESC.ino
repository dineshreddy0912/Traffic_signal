#include <Servo.h>

Servo esc;  // ESC control object

void setup() {
  pinMode(A0,INPUT);
  esc.attach(5);     // Signal pin connected to pin 5
  esc.write(0);      // Minimum throttle
  delay(3000);       // Wait 3 sec for ESC to arm (important)
}

void loop() {
  int speed = map(analogRead(A0),0,1023,0,90);
  esc.write(speed);
}


#include <Servo.h>

Servo esc;
int throttlePin = D3; 
int escPin = D9;      
int rcValue;
int throttleOut;

void setup() {
  pinMode(throttlePin, INPUT);
  esc.attach(escPin);
  
  esc.writeMicroseconds(1000); 
  delay(2000);
}

void loop() {
 
  rcValue = pulseIn(throttlePin, HIGH);
  
  if (rcValue > 1000) {
    throttleOut = map(rcValue, 1000, 2000, 0, 180);
    esc.write(throttleOut);
  } else {
    esc.write(0); 
  }
}

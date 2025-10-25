#include <Arduino.h>

int i = 0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(++i);
  // input from Serial
  if (Serial.available() > 0) {
    int incomingByte = Serial.read();
    Serial.print("I received: ");
    Serial.println(incomingByte, DEC);
    // prints the actual character
    Serial.print("Character: ");
    Serial.println((char)incomingByte);
  }
  delay(1000);
}


#include <Arduino.h>

void setup() {
  // put your setup code here, to run once:
  delay(1000); // Wait for 1 second before starting the serial communication
  Serial.begin(115200);
  Serial.printf("\nHello, ESP32-C5 !\n");

}

void loop() {
  // put your main code here, to run repeatedly:
  rgbLedWrite(RGB_BUILTIN, 10, 0, 0); // Set the built-in RGB LED to red
  delay(1000); // Wait for 1 second
  rgbLedWrite(RGB_BUILTIN, 0, 10, 0);
  delay(1000); // Wait for 1 second
  rgbLedWrite(RGB_BUILTIN, 0, 0, 10);
  delay(1000); // Wait for 1 second
  Serial.printf("%d\n", millis());
}

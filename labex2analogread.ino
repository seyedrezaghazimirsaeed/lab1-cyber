#include <WiFiNINA.h>
void setup() {
 Serial.begin(9600);
}
void loop() {
 if (WiFi.status() == WL_NO_MODULE) {
 Serial.println("WiFi module not found!");
}
 Serial.println("Scanning available networks...");
 uint8_t numNetworks = WiFi.sc
#include <WiFiMulti.h>
#include <Arduino.h>

#define ssid "iPhone (2)"
#define pass "taterfuck"

WiFiMulti wifiMulti;

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("Starting WiFi...");
  wifiMulti.addAP(ssid, pass);

  while (wifiMulti.run() != WL_CONNECTED) {
    Serial.print(".");
    delay(500);
  }

  Serial.println("\nConnected!");
  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());
}

void loop() {
}

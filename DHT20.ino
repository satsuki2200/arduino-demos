#include "DHT20.h"

DHT20 DHT;

void setup() {
  Serial.begin(115200);
  Serial.print("DHT20 LIBRARY VERSION: ");
  Serial.println(DHT20_LIB_VERSION);
  Serial.println();

  Wire.begin();
  DHT.begin();

  delay(1000);
}

void loop() {
  DHT.read();
  Serial.print("Humidity: ");
  Serial.println(DHT.getHumidity());
  Serial.print("Temperature: ");
  Serial.println(DHT.getTemperature());
  delay(5000);
}
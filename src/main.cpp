#include <Arduino.h>
#include <Adafruit_Sensor.h>
#include <DHT.h>

#define CAPTEUR 33
#define LED 26
#define DHTTYPE DHT11
#define uS_TO_S_FACTOR 1000000  
#define DEEP_SLEEP  5        

DHT dht(CAPTEUR, DHTTYPE);

void setup() {
  Serial.begin(9600);

  delay(1000); 

  dht.begin();
  pinMode(LED, OUTPUT);
  digitalWrite(LED, HIGH);
  delay(2000); 

  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("Echec lecture DHT !");
  } else {
    Serial.print("Mesure avant dodo -> Humidite: ");
    Serial.print(h);
    Serial.print(" %\t Temperature: ");
    Serial.print(t);
    Serial.println(" *C");
  }

  digitalWrite(LED, LOW);

  esp_sleep_enable_timer_wakeup(DEEP_SLEEP * uS_TO_S_FACTOR);
  
  Serial.println("Démarrage du Deep Sleep pour 5 secondes...");
  Serial.flush();

  esp_deep_sleep_start();
}

void loop() {
}
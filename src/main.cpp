#include <Arduino.h>
#include <Adafruit_Sensor.h>
#include <DHT.h>


#define CAPTEUR 33
#define LED 26

// Configuration du DHT
#define DHTTYPE DHT11 
DHT dht(CAPTEUR, DHTTYPE);

void setup() {
  Serial.begin(9600); 
  
  pinMode(LED, OUTPUT);
  
  dht.begin();
  
  Serial.println("Démarrage du test DHT11 !");
}

void loop() {
  delay(5000);

  // Lecture de l'humidité et de la température
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  // Vérification si la lecture a échoué
  if (isnan(h) || isnan(t)) {
    Serial.println("Echec de lecture du capteur DHT !");
    return;
  }

  // Affichage formaté dans le moniteur série
  Serial.print("Humidité: ");
  Serial.print(h);
  Serial.print(" %\t");
  Serial.print("Température: ");
  Serial.print(t);
  Serial.println(" *C");
}
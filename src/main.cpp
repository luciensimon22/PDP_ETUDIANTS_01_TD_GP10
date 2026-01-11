#include <Arduino.h>

// Définition des pins
#define CAPTEUR 33
#define LED 26

void setup() {
  // Configuration de la pin LED en sortie
  pinMode(LED, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH); // Allume
  delay(200);              // Attend 200ms
  digitalWrite(LED, LOW);  // Eteint
  delay(200);              // Attend 200ms
}
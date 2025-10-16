//============================================================================
// ESP32 WROOM-32 avec PlatformIO de lecture de la lumière ambiante
// Utilise la bibliothèque Arduino pour ESP32
//
// Pour le board ESP32 WROOM-32 les Ain suivantes sont disponibles :
// GPIO32, GPIO33, GPIO34, GPIO35, GPIO36 (VP), GPIO39 (VN)
//
// Caractéristiques  de base de ce code :
//
// secret.h pour les secrets WiFi et autres
// wifi PubSubClient
// ESPmDNS avec nom : esplight.local
// Mode esp_deep_sleep
//============================================================================
#include <Arduino.h>
#include "secret.h"
#include <WiFi.h>

// put function declarations here:

void setup_wifi() {
  delay(10);
  WiFi.begin(wifiId, pasw);
  Serial.print("Connexion au WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nWiFi connecté !");
  Serial.println(WiFi.localIP());
  // Adresse MAC en mode station (STA)
  Serial.print("MAC (STA) : ");
  Serial.println(WiFi.macAddress());
}

void setup() {
  Serial.begin(9600); Serial.println("");
  Serial.println("Éveil du ESP32 WROOM-32 esplight");
  setup_wifi(); // Connexion au WiFi
}

void loop() {
  // rien ici A CAUSE DU DEEP SLEEP QU'ON TROUVS DANS SETUP
}


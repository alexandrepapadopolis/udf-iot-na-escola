// IoT na Escola - EXP04 | UDF | v0.1
#include <Arduino.h>
const int PINO_LED = 23;
const int PINO_TRIG = 18;
const int PINO_ECHO = 19;
void prepararPinos() {
  pinMode(PINO_LED, OUTPUT);
  pinMode(PINO_TRIG, OUTPUT);
  pinMode(PINO_ECHO, INPUT);
  digitalWrite(PINO_LED, LOW);
  digitalWrite(PINO_TRIG, LOW);
  Serial.begin(115200);
}
#include <WiFi.h>
#include <WiFiClientSecure.h>
#include <HTTPClient.h>
#include <time.h>
#include "secrets.h"
const unsigned long INTERVALO_ENVIO_MS = 20000UL;
// A rede e o relogio devem estar prontos antes da conexao HTTPS.
bool prepararRede() {
  if (WiFi.status() != WL_CONNECTED) {
    WiFi.mode(WIFI_STA);
    WiFi.begin(REDE_WIFI, SENHA_WIFI);
    unsigned long inicio = millis();
    while (WiFi.status() != WL_CONNECTED && millis() - inicio < 20000UL) {
      delay(250);
    }
    if (WiFi.status() != WL_CONNECTED) {
      Serial.println("Falha na conexao Wi-Fi");
      return false;
    }
    Serial.print("IP local: "); Serial.println(WiFi.localIP());
  }
  if (time(nullptr) < 1700000000) {
    configTime(0, 0, "pool.ntp.org", "time.nist.gov");
    unsigned long inicio = millis();
    while (time(nullptr) < 1700000000 && millis() - inicio < 20000UL) delay(250);
    if (time(nullptr) < 1700000000) {
      Serial.println("Falha na sincronizacao do relogio");
      return false;
    }
  }
  if (CERTIFICADO_CA[0] == '\0') {
    Serial.println("Configure a CA confiavel em secrets.h. HTTPS nao iniciado.");
    return false;
  }
  return true;
}
void setup() { prepararPinos(); Serial.println("EXP04 - Conexao a internet"); }
void loop() {
  digitalWrite(PINO_LED, LOW);
  if (prepararRede()) {
    WiFiClientSecure cliente;
    cliente.setCACert(CERTIFICADO_CA);
    cliente.setHandshakeTimeout(10);
    HTTPClient http;
    http.setConnectTimeout(10000); http.setTimeout(10000);
    if (http.begin(cliente, URL_LEITURA)) {
      int status = http.GET();
      Serial.print("HTTP: "); Serial.println(status);
      if (status == 200) {
        String corpo = http.getString();
        // Verifica se o retorno contem campos tipicos de uma entrada.
        bool valido = corpo.indexOf("\"entry_id\"") >= 0 && corpo.indexOf("\"created_at\"") >= 0;
        digitalWrite(PINO_LED, valido ? HIGH : LOW);
        Serial.println(valido ? "Resposta recebida" : "Resposta inesperada");
        if (valido) Serial.println(corpo.substring(0, 200));
      }
      http.end();
    } else Serial.println("Falha ao iniciar HTTPS");
  }
  delay(INTERVALO_ENVIO_MS);
}

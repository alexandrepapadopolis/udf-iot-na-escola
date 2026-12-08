// IoT na Escola - EXP05 | UDF | v0.1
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
// Mede o tempo de ida e volta do som. Retorna false se nao houver eco valido.
bool medirDistancia(float &cm) {
  digitalWrite(PINO_TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(PINO_TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(PINO_TRIG, LOW);
  unsigned long duracao = pulseIn(PINO_ECHO, HIGH, 30000UL);
  if (duracao == 0) return false;
  cm = duracao / 58.0f;
  return cm >= 2.0f && cm <= 400.0f;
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
unsigned long ultimaTentativa = 0;
bool jaTentou = false;
bool publicar(float cm) {
  WiFiClientSecure cliente;
  cliente.setCACert(CERTIFICADO_CA);
  cliente.setHandshakeTimeout(10);
  HTTPClient http;
  http.setConnectTimeout(10000); http.setTimeout(10000);
  if (!http.begin(cliente, "https://api.thingspeak.com/update")) return false;
  http.addHeader("Content-Type", "application/x-www-form-urlencoded");
  http.addHeader("THINGSPEAKAPIKEY", CHAVE_ESCRITA);
  int status = http.POST(String("field1=") + String(cm, 1));
  String corpo = status == 200 ? http.getString() : String("");
  corpo.trim();
  bool numerico = corpo.length() > 0;
  for (unsigned int i=0; i<corpo.length(); i++) {
    if (corpo[i] < '0' || corpo[i] > '9') numerico = false;
  }
  bool aceito = status == 200 && numerico && corpo.toInt() > 0;
  Serial.print("HTTP: "); Serial.println(status);
  if (aceito) { Serial.print("Entrada aceita: "); Serial.println(corpo); }
  else Serial.println("Publicacao nao confirmada");
  http.end(); return aceito;
}
void setup() { prepararPinos(); Serial.println("EXP05 - Monitoramento em nuvem"); }
void loop() {
  float cm = 0;
  bool valida = medirDistancia(cm);
  if (valida) { Serial.print("Distancia (cm): "); Serial.println(cm, 1); }
  else { Serial.println("Sem medicao valida"); digitalWrite(PINO_LED, LOW); }
  if (WiFi.status() != WL_CONNECTED) digitalWrite(PINO_LED, LOW);
  if (!jaTentou || millis() - ultimaTentativa >= INTERVALO_ENVIO_MS) {
    jaTentou = true;
    digitalWrite(PINO_LED, LOW);
    if (CHAVE_ESCRITA[0] == '\0') Serial.println("Configure a chave de escrita localmente");
    else if (valida && prepararRede()) {
      // Mede novamente apos reconectar: nunca envia a leitura antiga.
      if (medirDistancia(cm)) digitalWrite(PINO_LED, publicar(cm) ? HIGH : LOW);
      else Serial.println("Medicao invalida: envio cancelado");
    }
    // Espera 20 s apos o fim de cada tentativa, inclusive falhas.
    ultimaTentativa = millis();
  }
  delay(1000);
}

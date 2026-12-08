// IoT na Escola - EXP02 | UDF | v0.1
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
void setup() { prepararPinos(); Serial.println("EXP02 - Medindo distancias"); }
void loop() {
  float cm = 0;
  bool valida = medirDistancia(cm);
  digitalWrite(PINO_LED, valida ? HIGH : LOW);
  if (valida) { Serial.print("Distancia (cm): "); Serial.println(cm, 1); }
  else Serial.println("Sem medicao valida");
  delay(1000);
}

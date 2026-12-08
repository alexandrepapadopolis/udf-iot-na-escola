// IoT na Escola - EXP03 | UDF | v0.1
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
const int PINO_BUZZER = 25;
const float LIMIAR_CM = 20.0f;
void setup() {
  prepararPinos(); pinMode(PINO_BUZZER, OUTPUT);
  digitalWrite(PINO_BUZZER, LOW);
  Serial.println("EXP03 - Alarme de proximidade");
}
void loop() {
  unsigned long inicio = millis();
  float cm = 0;
  bool valida = medirDistancia(cm);
  bool perto = valida && cm <= LIMIAR_CM;
  digitalWrite(PINO_LED, perto ? HIGH : LOW);
  if (valida) { Serial.print("Distancia (cm): "); Serial.println(cm, 1); }
  else Serial.println("Sem medicao valida");
  if (perto) {
    Serial.println("Alarme ligado");
    tone(PINO_BUZZER, 2000); delay(150); noTone(PINO_BUZZER);
  } else { noTone(PINO_BUZZER); Serial.println("Alarme desligado"); }
  unsigned long decorrido = millis() - inicio;
  if (decorrido < 1000UL) delay(1000UL - decorrido);
}

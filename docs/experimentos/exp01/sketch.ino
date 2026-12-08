// IoT na Escola | EXP01 - Conhecendo o ESP32
// Versao 0.1 | UDF - Engenharia Mecatronica
// Circuito: GPIO23 -> resistor 330 ohms -> anodo do LED; catodo -> GND.
// Alimentacao da placa por USB. Desligue o USB antes de mudar o circuito.
#include <Arduino.h>

const int PINO_LED = 23;                 // Saida digital do ESP32
const unsigned long INTERVALO_MS = 1000; // Tempo de cada estado, em milissegundos

void setup() {
  pinMode(PINO_LED, OUTPUT);             // Configura o pino como saida
  digitalWrite(PINO_LED, LOW);           // Comeca com o LED apagado
  Serial.begin(115200);                  // Abre a comunicacao com o computador
  Serial.println("EXP01 - Controle digital");
}

void loop() {
  digitalWrite(PINO_LED, HIGH);          // Acende o LED (nivel alto)
  Serial.println("LED ligado");
  delay(INTERVALO_MS);                   // Aguarda 1 segundo na versao inicial

  digitalWrite(PINO_LED, LOW);           // Apaga o LED (nivel baixo)
  Serial.println("LED desligado");
  delay(INTERVALO_MS);
}

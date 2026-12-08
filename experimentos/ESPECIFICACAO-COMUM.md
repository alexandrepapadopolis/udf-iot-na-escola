# E03 — Especificação técnica comum (v0.1)
Estado: especificação para implementação; não representa testes executados. Oficina futura de até 360 minutos (E01 v0.2). Cinco experimentos em sequência, 225 minutos. Os outros 135 minutos correspondem ao acolhimento (15), fundamentos/segurança (35), intervalo (20), síntese/avaliação (25) e contingência (40).

## Pinagem única
| Sinal | GPIO / ponto | Uso |
|---|---|---|
| LED | GPIO23 | Saída digital, resistor 330 Ω em série, cátodo ao GND |
| TRIG | GPIO18 | Saída de 3,3 V ao TRIG do HC-SR04; verificar reconhecimento pelo modelo real |
| ECHO | GPIO19 | Entrada após divisor de tensão |
| BUZZER | GPIO25 | Saída PWM, circuito de acionamento conforme especificação abaixo |
| Alimentação HC-SR04 | 5 V / VIN da placa | Conferir variante física; alimentação única por USB |
| Referência | GND | Terra comum de todos os componentes |

## Circuitos e segurança
- LED vermelho comum: GPIO23 → 330 Ω → ânodo; cátodo → GND. Usar a numeração GPIO, não posição física da placa.
- HC-SR04 convencional: VCC → 5 V, GND → GND, TRIG → GPIO18; ECHO → R1 (2,2 kΩ, 1%) → nó ligado ao GPIO19; R2 (3,3 kΩ, 1%) entre nó e GND. 5 × 3,3/(2,2 + 3,3) = 3,0 V nominal. Revisão da proposta anterior 1 kΩ/2 kΩ; a nova razão aumenta a margem de tensão. Conferir nível alto no GPIO e funcionamento do TRIG no hardware; se necessário, usar conversor de nível adequado. Nunca ligar ECHO de 5 V diretamente ao GPIO.
- Buzzer passivo de referência: piezoelétrico, próprio para acionamento a 3,3 V e baixa corrente. GPIO25 → resistor 330 Ω → terminal positivo; negativo → GND. No Wokwi, buzzer 2 = positivo, 1 = GND. No componente físico, confirmar tipo, tensão, corrente e pinagem; não ligar diretamente um buzzer magnético ou módulo de especificação desconhecida. Se não compatível, o instrutor deverá selecionar um piezo compatível ou projetar e validar estágio de acionamento apropriado antes do uso físico; manter simulação como alternativa.
- Desligar USB antes de qualquer alteração. Conferir polaridade, trilhas da protoboard, continuidade de GND e ausência de curto; não usar rede elétrica diretamente, nem alimentar por duas fontes. Instrutor confere a montagem antes de energizar. Não realizar teste de curto intencional.
- Usar um sensor por estação; separar/alternar medições físicas caso haja interferência acústica. Medir a partir da face do sensor até alvo plano e perpendicular. Faixa nominal 2–400 cm; atividade entre 10 e 100 cm.

## Firmware
ESP32 Dev Module, Arduino-ESP32 3.x (fixar versão realmente usada no E04; testar compatibilidade com Wokwi), C/C++, constantes tipadas e nomes em português, Serial 115200, comentários didáticos. Evitar dependências adicionais. Bibliotecas WiFi.h, HTTPClient.h, WiFiClientSecure.h nos experimentos conectados. Para EXP03, LEDC por pino (ledcAttach/ledcWriteTone), frequência 2 kHz, resolução 8 bits; verificar retorno. Para HC-SR04: TRIG LOW por 2 µs, HIGH por 10 µs, LOW; pulseIn com timeout de 30.000 µs; distância em cm = duração em µs / 58,0; amostrar a cada 1 s. Sem eco ou fora de 2–400 cm = inválido (não zero). No Wokwi, usar TX0/RX0 ligados explicitamente ao monitor serial.

## Rede e nuvem
Wokwi Community: rede Wokwi-GUEST, sem senha, canal 6; gateway público de saída. Hardware: Wi-Fi de 2,4 GHz autorizado, sem portal cativo. Não expor rede da escola nem credenciais. HTTPS com certificado CA válido e relógio sincronizado; não contornar validação TLS. Configuração local ou entrada em tempo de execução, sem gravar credenciais em código/projeto público, console ou evidências. No gateway público, usar somente dados fictícios de experimento e, se necessário, chave temporária de canal de teste, inserida em execução e rotacionada após uso; preferir gravação real via ESP32 físico. Não enviar dados pessoais. Limites: até quatro canais na conta Free considerada, um publicador por canal, intervalo mínimo operacional de 20 s entre tentativas (inclusive falhas); quinto grupo usa rodízio/observação ou simulação sem publicação. Não simular sucesso de integração real. Confirmar enquadramento e validade da licença antes da oficina.

## Recursos para cinco estações
5 placas, 5 cabos USB de dados, 5 protoboards, 5 LEDs vermelhos, 5 resistores 330 Ω para LEDs, 5 HC-SR04, 5 resistores 2,2 kΩ e 5 de 3,3 kΩ (1%), 1 buzzer passivo compatível e 1 resistor 330 Ω adicional; jumpers adequados (recomendação: kit de 15 por estação), régua/fita e alvo plano por estação, multímetro compartilhado. Recursos informados: 5 placas, 36 sensores e 1 buzzer; demais quantidades são necessidades propostas, não estoque confirmado. 31 sensores restantes disponíveis como reserva se confirmados. Se faltar equipamento, usar Wokwi; no EXP03 rodízio do buzzer ou demonstração central.

## Validação e rastreabilidade
Testes planejados, não executados. Registrar ID, ambiente (simulação/hardware), versões, data real, condição, esperado, observado, status e evidência. E04: executar testes de circuito e programa; E05: validar integração real; E03 final: diagramas de montagem/esquemático, código, links e instruções dos alunos. O teste físico do nível ECHO e do buzzer não é substituído por simulação. Guardar evidências sem dados pessoais ou segredos. Ver matriz testes/plano-testes-exp.csv. A03 (16 h) → E03; A04 (20 h) → E04/E05; não contabilizar horas novas automaticamente.

## Referências técnicas consultadas (08/12/2026)
- Espressif – GPIO do ESP32: https://docs.espressif.com/projects/esp-idf/en/latest/esp32/api-reference/peripherals/gpio.html
- Espressif – API LEDC (Arduino-ESP32): https://docs.espressif.com/projects/arduino-esp32/en/latest/api/ledc.html
- SparkFun – HC-SR04 de 5 V: https://www.sparkfun.com/ultrasonic-distance-sensor-hc-sr04.html
- Wokwi – HC-SR04: https://docs.wokwi.com/parts/wokwi-hc-sr04
- Wokwi – buzzer: https://docs.wokwi.com/parts/wokwi-buzzer
- Wokwi – Wi-Fi do ESP32: https://docs.wokwi.com/guides/esp32-wifi
- MathWorks – leitura de última entrada: https://www.mathworks.com/help/thingspeak/readlastentry.html
- MathWorks – escrita de dados: https://www.mathworks.com/help/thingspeak/writedata.html
- MathWorks – limites de licença: https://thingspeak.mathworks.com/pages/license_faq

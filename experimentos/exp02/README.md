# EXP02 – Medição de distância
**Versão:** implementação inicial v0.1, executada em simulação; hardware físico pendente. **Tempo:** 40 min.

## Questão motivadora
Como um sensor mede sem tocar no objeto?

## Objetivo
Relacionar emissão, eco e tempo de retorno à distância; interpretar centímetros.

## Componentes
Kit EXP01 mantido + HC-SR04, resistores 2,2 kΩ e 3,3 kΩ (1%), jumpers, régua e alvo.

## Conexões
Manter LED no GPIO23. VCC do HC-SR04 em 5 V; GND comum; TRIG no GPIO18; ECHO no divisor 2,2 kΩ/3,3 kΩ com nó no GPIO19. Consultar [especificação comum](../ESPECIFICACAO-COMUM.md).

## Comportamento do programa
Medir a cada 1 s conforme especificação comum; calcular duração/58,0 e imprimir com uma casa decimal. LED aceso quando leitura válida, apagado se inválida; imprimir “Sem medição válida” no timeout ou fora da faixa.

## Sequência didática
| Min | Etapa |
|---:|---|
| 5 | Explicar eco e prever resultado. |
| 12 | Adicionar sensor e divisor; conferir com instrutor. |
| 10 | Executar programa e mover alvo/controle do Wokwi. |
| 8 | Registrar três valores (10, 30 e 60 cm). |
| 5 | Comparar e explicar resultado. |

## Adaptação ao público
- Fundamental II: Aproximar e afastar objeto, ler números e comparar maior/menor.
- Ensino Médio: Calcular distância a partir de tempo em µs e discutir diferença entre régua e sensor.

## Testes de aceitação (planejados)
| ID | Procedimento | Resultado esperado |
|---|---|---|
| T02-01 | Selecionar 10, 30 e 60 cm no simulador; observar 3 leituras por ponto. | Valores dentro de ±1 cm no simulador. |
| T02-02 | Medir alvo a 10, 30 e 60 cm com régua, três leituras por ponto. | Diferença até ±2 cm como critério didático inicial; investigar desvios. |
| T02-03 | Com USB desligado, retirar sinal TRIG e religar para testar ausência de eco. | Timeout, mensagem inválida, LED apagado, sem travamento. |
| T02-04 | Conferir ECHO com instrumento apropriado no hardware. | Nível alto compatível com GPIO de 3,3 V; sem conexão direta de 5 V. |

## Contingência
Sem régua ou sensor, usar controle de distância do Wokwi. Investigar alvo inclinado, falta de GND e divisor; não eliminar proteção.

## Evidências
Registrar resultado real, data, versão e ambiente. Código, JSON e esquema de conexões disponíveis. Simulação executada; consulte o registro abaixo. Testes físicos e demais cenários permanecem pendentes.


## Como executar
1. Abra https://wokwi.com/projects/new/esp32 e copie `sketch/sketch.ino` e `sketch/diagram.json`.
2. Confira as conexões e execute. No hardware, monte com USB desligado e solicite conferência do instrutor.
3. Registre os resultados no plano de testes, sem preencher resultados esperados como observados.

## Registro da simulação de 08/12/2026
[Abrir projeto Wokwi](https://wokwi.com/projects/482853389385167873). Sensor configurado em 15 cm; leitura de 15,1 cm. Demais posições e repetições não comprovadas.

As capturas originais são mantidas na documentação acadêmica privada. Consulte [resultados consolidados](../../testes/STATUS-E04.md).

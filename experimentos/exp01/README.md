# EXP01 – Controle digital
**Versão:** especificação v0.1, ainda não implementada/validada. **Tempo:** 35 min.

## Questão motivadora
Como o programa faz uma luz piscar?

## Objetivo
Identificar microcontrolador, saída digital, LED e resistor; relacionar instrução e efeito.

## Componentes
ESP32, protoboard, LED vermelho, resistor 330 Ω, jumpers, cabo USB.

## Conexões
GPIO23 → 330 Ω → ânodo do LED; cátodo → GND. Alimentação da placa por USB. Não utilizar o LED integrado como referência. Consultar [especificação comum](../ESPECIFICACAO-COMUM.md).

## Comportamento do programa
Configurar GPIO23 como OUTPUT, iniciar LOW. Alternar HIGH por 1 s e LOW por 1 s. Repetir; imprimir estado no monitor serial quando houver mudança. Alteração orientada: 500 ms em ambos os estados.

## Sequência didática
| Min | Etapa |
|---:|---|
| 5 | Prever o efeito e identificar os componentes. |
| 10 | Montar com USB desligado e conferir polaridade. |
| 10 | Carregar programa preparado e observar LED/serial. |
| 5 | Alterar ou observar o intervalo de 500 ms. |
| 5 | Registrar conclusão e explicar o resistor. |

## Adaptação ao público
- Fundamental II: Identificar a perna positiva do LED, contar piscadas e descrever o efeito.
- Ensino Médio: Relacionar HIGH/LOW e tempo; comparar períodos de 2 s e 1 s.

## Testes de aceitação (planejados)
| ID | Procedimento | Resultado esperado |
|---|---|---|
| T01-01 | Executar padrão de 1 s ligado e 1 s desligado. | Três ciclos completos, estados coerentes com serial. |
| T01-02 | Alterar os dois intervalos para 500 ms. | Período de aproximadamente 1 s, LED pisca mais rápido. |

## Contingência
Simular o circuito; se LED não acender, desligar, conferir polaridade, GPIO e resistor.

## Evidências
Registrar resultado real, data, versão e ambiente. Códigos, diagram.json, esquemático, desenho de montagem e links Wokwi serão elaborados no E04; não há validação nesta versão.

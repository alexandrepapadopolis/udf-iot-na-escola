# EXP03 – Alarme de proximidade
**Versão:** implementação inicial v0.1, executada em simulação; hardware físico pendente. **Tempo:** 45 min.

## Questão motivadora
Como uma máquina decide quando avisar?

## Objetivo
Compreender o uso da condição de distância para acionar um atuador.

## Componentes
Kit EXP02 + buzzer passivo piezoelétrico 3,3 V de referência, resistor 330 Ω adicional, jumpers. Um buzzer físico, rodízio ou demonstração central.

## Conexões
Manter sensor e LED; GPIO25 → 330 Ω → buzzer positivo; negativo → GND. Para o buzzer real, aplicar condição de compatibilidade da especificação comum; se desconhecido, não conectar. Consultar [especificação comum](../ESPECIFICACAO-COMUM.md).

## Comportamento do programa
A cada 1 s, se medida válida ≤20 cm, LED HIGH e emitir tom de 2 kHz por 150 ms; desligar tom após 150 ms. Se >20 cm ou medida inválida, LED LOW e buzzer desligado. Mostrar distância e estado do alarme. Alteração opcional guiada para 30 cm.

## Sequência didática
| Min | Etapa |
|---:|---|
| 5 | Apresentar exemplo de sensor de estacionamento. |
| 10 | Preparar buzzer no grupo de demonstração e simulação nos demais. |
| 12 | Executar e comparar perto/longe. |
| 10 | Rodízio ou demonstração; testar limiar. |
| 8 | Registrar e explicar decisão; ajustar limiar se houver tempo. |

## Adaptação ao público
- Fundamental II: Prever quando o som ocorre; comparar objeto perto e longe.
- Ensino Médio: Interpretar if, operador ≤ e parâmetro de limiar; explicar ausência de eco.

## Testes de aceitação (planejados)
| ID | Procedimento | Resultado esperado |
|---|---|---|
| T03-01 | Usar 10 cm e 30 cm; depois 20 cm em simulação ou teste lógico. | 10 e 20 cm: LED aceso e pulso sonoro; 30 cm: ambos desligados (considerar precisão da medida). |
| T03-02 | Induzir ausência de eco conforme T02-03. | Alarme desligado e aviso de medição inválida. |
| T03-03 | Confirmar tipo/tensão/corrente do buzzer antes de teste físico. | Acionamento compatível ou não executar ligação; registrar alternativa. |

## Contingência
Todos os grupos simulam se buzzer real incompatível; LED representa alarme, não substitui comprovação sonora física. Não usar som contínuo.

## Evidências
Registrar resultado real, data, versão e ambiente. Código, JSON e esquema de conexões disponíveis. Simulação executada; consulte o registro abaixo. Testes físicos e demais cenários permanecem pendentes.


## Como executar
1. Abra https://wokwi.com/projects/new/esp32 e copie `sketch/sketch.ino` e `sketch/diagram.json`.
2. Confira as conexões e execute. No hardware, monte com USB desligado e solicite conferência do instrutor.
3. Registre os resultados no plano de testes, sem preencher resultados esperados como observados.

## Registro da simulação de 08/12/2026
[Abrir projeto Wokwi](https://wokwi.com/projects/482853485255457793). Leitura de 2,0 cm, alarme indicado como ligado e LED aceso. Som, desligamento e teste de limiar não comprovados.

As capturas originais são mantidas na documentação acadêmica privada. Consulte [resultados consolidados](../../testes/STATUS-E04.md).

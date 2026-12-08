# EXP05 – Monitoramento em nuvem
**Versão:** implementação inicial v0.1, executada em simulação; hardware físico pendente. **Tempo:** 60 min.

## Questão motivadora
Como podemos acompanhar as medições de longe?

## Objetivo
Integrar sensor, processamento, rede e armazenamento; interpretar gráfico temporal.

## Componentes
Kit EXP02 sem buzzer; Wi-Fi, canal ThingSpeak pré-configurado e credencial temporária/local conforme ambiente; até quatro canais, um por estação ativa.

## Conexões
Manter exatamente montagem EXP02 (LED GPIO23 e sensor com divisor); não instalar buzzer. A integração em nuvem é por software. Consultar [especificação comum](../ESPECIFICACAO-COMUM.md).

## Comportamento do programa
Medir a cada 1 s; enviar a medição válida mais recente via HTTPS POST /update (field1=distancia_cm, Write API Key em cabeçalho THINGSPEAKAPIKEY); uma tentativa por canal a cada ≥20 s. Envio aceito somente HTTP 200 e corpo com ID inteiro positivo; 0/erro = falha. LED acende após publicação aceita e apaga em falha, perda de rede ou leitura inválida. Nunca enviar zero por ausência de eco; não enviar leitura antiga, esperar nova medida válida. Serial mostra distância, status e ID, sem chaves. Relógio sincronizado/CA válida; reconexão e timeout conforme EXP04.

## Sequência didática
| Min | Etapa |
|---:|---|
| 8 | Explicar canal, campo e gráfico. |
| 10 | Abrir dashboard preparado e conferir estações. |
| 15 | Executar envio e mover alvo em três posições por ≥20 s. |
| 12 | Comparar serial, entradas e gráfico; rodízio do quinto grupo. |
| 8 | Demonstrar erro de publicação sem expor chave. |
| 7 | Registrar evidência e explicar percurso do dado. |

## Adaptação ao público
- Fundamental II: Observar três pontos no gráfico e explicar de onde vieram.
- Ensino Médio: Relacionar timestamps, intervalo de envio e taxa local de amostragem; interpretar rejeição de escrita.

## Testes de aceitação (planejados)
| ID | Procedimento | Resultado esperado |
|---|---|---|
| T05-01 | Manter 10, 30 e 60 cm até confirmar pelo menos uma entrada por posição. | Três entradas aceitas com IDs positivos, field1 e gráfico coerentes; timestamps ≥20 s entre tentativas do mesmo publicador. |
| T05-02 | Usar chave inválida temporariamente ou retirar rede. | Publicação não marcada como aceita, LED apagado; espera ≥20 s entre tentativas. |
| T05-03 | Produzir medição inválida conforme T02-03. | Nenhuma publicação de leitura inválida ou desatualizada. |
| T05-04 | Conferir quatro canais/rodízio e inspecionar arquivos/evidências. | Um publicador por canal; quinto grupo sem concorrência; nenhuma chave ou dado pessoal exposto. |

## Contingência
Sem internet/licença, realizar leituras locais e analisar conjunto demonstrativo rotulado; integração real permanece pendente. Preferir hardware para publicação; Wokwi sem chave por padrão.

## Evidências
Registrar resultado real, data, versão e ambiente. Código, JSON e esquema de conexões disponíveis. Simulação executada; consulte o registro abaixo. Testes físicos e demais cenários permanecem pendentes.


## Como executar
1. Abra https://wokwi.com/projects/new/esp32 e copie `sketch/sketch.ino` e `sketch/diagram.json`.
2. Confira as conexões e execute. No hardware, monte com USB desligado e solicite conferência do instrutor.
3. Registre os resultados no plano de testes, sem preencher resultados esperados como observados.
4. Antes de executar, crie `secrets.h` copiando `secrets.example.h` (no Wokwi, adicione uma aba). Configure a CA raiz da cadeia TLS vigente de api.thingspeak.com, obtida de fonte confiável, e confirme o endpoint público para EXP04. Para EXP05 use chave local de escrita. Não publique configuração com segredos; sem CA ou chave, o envio não ocorre. A amostragem nominal de 1 s é suspensa durante operações de rede bloqueantes.

## Registro da simulação de 08/12/2026
[Abrir projeto Wokwi](https://wokwi.com/projects/482855443106686977). Sensor configurado em 27 cm; leitura de 27,3 cm e LED aceso. Canal 1068828 apresenta dados recentes e histórico acumulado. HTTP/ID da entrada correspondente e intervalo não visíveis na captura.

As capturas originais são mantidas na documentação acadêmica privada. Consulte [resultados consolidados](../../testes/STATUS-E04.md).

O projeto compartilhado deve ficar sem chave válida. Faça cópia local/temporária para o envio e use credencial revogável.

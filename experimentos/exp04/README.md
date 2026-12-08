# EXP04 – Conectando o ESP32 à internet
**Versão:** implementação inicial v0.1, executada em simulação; hardware físico pendente. **Tempo:** 45 min.

## Questão motivadora
Como o ESP32 consegue conversar com um servidor?

## Objetivo
Distinguir associação ao Wi-Fi de uma comunicação real com serviço remoto.

## Componentes
Kit EXP02 sem buzzer; manter sensor montado, TRIG LOW, não medir nesta atividade. Computador e rede autorizada.

## Conexões
Desligar USB e remover buzzer antes de iniciar. Manter GPIO23/LED e HC-SR04 protegido conforme EXP02; GPIO18 LOW. Não há circuito adicional de rede. Consultar [especificação comum](../ESPECIFICACAO-COMUM.md).

## Comportamento do programa
Conectar Wi-Fi (até 20 s por tentativa), mostrar estado e IP local, sincronizar relógio (até 20 s); realizar GET HTTPS em endpoint público de leitura de demonstração ThingSpeak (referência: /channels/9/feeds/last.json, confirmar disponibilidade). Mostrar status HTTP e breve resposta sem dados pessoais. LED acende somente após resposta HTTP 200 com conteúdo esperado; apagar em falha. Repetir a pedido do instrutor ou a cada 20 s no máximo, com timeout de 10 s na requisição; reconectar com espera, sem laço infinito. Sem chave de escrita.

## Sequência didática
| Min | Etapa |
|---:|---|
| 7 | Explicar Wi-Fi, IP e servidor. |
| 8 | Preparar projeto e rede; verificar circuito. |
| 12 | Executar conexão e observar o IP e resposta. |
| 10 | Testar falha de conexão ou serviço, recuperar. |
| 8 | Explicar diferença entre rede local e internet. |

## Adaptação ao público
- Fundamental II: Identificar o caminho ESP32 → Wi-Fi → internet → servidor.
- Ensino Médio: Interpretar IP, GET, código 200 e erro; distinguir endereço local de serviço remoto.

## Testes de aceitação (planejados)
| ID | Procedimento | Resultado esperado |
|---|---|---|
| T04-01 | Executar com rede e HTTPS válidos. | IP local e HTTP 200 com resposta esperada; LED aceso. |
| T04-02 | Usar SSID incorreto ou desconectar Wi-Fi. | Falha informada dentro de 20 s por tentativa; LED apagado, retentativa controlada. |
| T04-03 | Usar caminho de serviço inválido ou testar falha TLS em ambiente controlado. | Sem indicação de sucesso; mensagem de erro; não desabilitar TLS. |

## Contingência
Se rede/endpoint indisponível, mostrar saída preparada identificada como demonstração e registrar falha real. Servidor local físico apenas como atividade opcional fora do núcleo.

## Evidências
Registrar resultado real, data, versão e ambiente. Código, JSON e esquema de conexões disponíveis. Simulação executada; consulte o registro abaixo. Testes físicos e demais cenários permanecem pendentes.


## Como executar
1. Abra https://wokwi.com/projects/new/esp32 e copie `sketch/sketch.ino` e `sketch/diagram.json`.
2. Confira as conexões e execute. No hardware, monte com USB desligado e solicite conferência do instrutor.
3. Registre os resultados no plano de testes, sem preencher resultados esperados como observados.
4. Antes de executar, crie `secrets.h` copiando `secrets.example.h` (no Wokwi, adicione uma aba). Configure a CA raiz da cadeia TLS vigente de api.thingspeak.com, obtida de fonte confiável, e confirme o endpoint público para EXP04. Para EXP05 use chave local de escrita. Não publique configuração com segredos; sem CA ou chave, o envio não ocorre. A amostragem nominal de 1 s é suspensa durante operações de rede bloqueantes.

## Registro da simulação de 08/12/2026
[Abrir projeto Wokwi](https://wokwi.com/projects/482854610865359873). HTTP 200, resposta JSON do canal público 9 com entry_id e created_at e LED aceso. IP local não visível na captura do EXP04; gateway em execução com conexões estabelecidas.

As capturas originais são mantidas na documentação acadêmica privada. Consulte [resultados consolidados](../../testes/STATUS-E04.md).

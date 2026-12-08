# Estado das verificações — 08/12/2026

Cinco projetos executados no Wokwi Hobby+ anual. Private IoT Gateway v2.0.1 com conexões registradas; raiz TLS DigiCert Global Root G2 identificada e usada no EXP04. As capturas são mantidas na entrega acadêmica privada. A execução em simulação não equivale a teste físico nem à aprovação integral do plano de aceitação.

| Experimento | Resultado observado |
|---|---|
| [EXP01](https://wokwi.com/projects/482852894251629569) | Simulação em execução; mensagens alternadas LED ligado/desligado; código com 1000 ms por estado. Três ciclos completos e medição do período não comprovados. |
| [EXP02](https://wokwi.com/projects/482853389385167873) | Sensor configurado em 15 cm; leitura de 15,1 cm. Demais posições e repetições não comprovadas. |
| [EXP03](https://wokwi.com/projects/482853485255457793) | Leitura de 2,0 cm, alarme indicado como ligado e LED aceso. Som, desligamento e teste de limiar não comprovados. |
| [EXP04](https://wokwi.com/projects/482854610865359873) | HTTP 200, resposta JSON do canal público 9 com entry_id e created_at e LED aceso. IP local não visível na captura do EXP04; gateway em execução com conexões estabelecidas. |
| [EXP05](https://wokwi.com/projects/482855443106686977) | Sensor configurado em 27 cm; leitura de 27,3 cm e LED aceso. Canal 1068828 apresenta dados recentes e histórico acumulado. HTTP/ID da entrada correspondente e intervalo não visíveis na captura. |

O plano de 16 testes foi preservado. Cinco cenários têm evidência parcial (T01-01, T02-01, T03-01, T04-01, T05-01); os demais 11 não têm evidência de execução. Nenhum recebe aprovação integral sem comprovação de todos os critérios. A oficina e o hardware físico não foram executados. O firmware de rede usa operações bloqueantes; a amostragem nominal é interrompida nessas operações.

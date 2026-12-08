# E05 – ThingSpeak
Integração demonstrada em simulação em 08/12/2026 no canal 1068828; critérios completos de aceitação pendentes. A conta informada é Free, com indicação de avaliação comercial temporária; verificar enquadramento não comercial acadêmico antes de uso continuado.

Proposta inicial: um canal por estação ativa (até quatro), campo 1 `distancia_cm`, envio a cada 20 s ou mais por canal, HTTPS com validação de certificado. Quinta estação participa por rodízio ou simula sem publicar. A chave de escrita não será incluída no GitHub nem em projeto Wokwi público. Não registrar dados pessoais. O instrutor configura as credenciais e os canais previamente. Documentar identificadores públicos apenas quando autorizados.

Verificar aceitação da atualização pela resposta do serviço e guardar evidência real. Não confundir gráfico ilustrativo com resultado observado.

EXP04: leitura HTTPS pública, sem chave de escrita. EXP05: POST /update, field1 = valor de distancia_cm; cabeçalho THINGSPEAKAPIKEY; aceitar apenas HTTP 200 com ID positivo. Intervalo ≥20 s entre tentativas do mesmo canal, medição local 1 s. Nunca enviar leitura inválida ou antiga. Ver experimentos/exp05/README.md. Credencial do simulador, se indispensável, deve ser temporária e inserida em execução; rotacionar após uso. Preferir publicação por hardware físico. Consulte [resultados e limites](../testes/STATUS-E04.md).

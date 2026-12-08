# EXP01 – Conhecendo o ESP32 (controle digital)
**Versão 0.1 – simulação executada; validação física pendente.**
**Tempo:** 35 minutos. Público: Ensino Fundamental II e Médio. Nenhum conhecimento prévio de programação é necessário.

## O que vamos aprender?
Como um programa faz uma luz piscar. O ESP32 é um pequeno computador que controla o circuito. Um LED é uma luz que tem lado positivo (ânodo) e negativo (cátodo). O resistor limita a corrente e protege o LED e a saída do ESP32.

## Materiais (por grupo)
1 ESP32 Dev Module, 1 protoboard, 1 LED vermelho de 5 mm, 1 resistor de 330 Ω, 2 jumpers macho-macho (ou adequados aos conectores), 1 cabo USB de dados. Use apenas a alimentação USB.

## Circuito e montagem
![Esquemático do EXP01](diagramas/esquematico.png)
![Montagem do EXP01](diagramas/montagem.png)
1. Desconecte o cabo USB. Localize GPIO23 (D23 ou IO23 conforme placa) e GND. Não confunda GPIO com posição física.
2. Ligue o GPIO23 a A3. Coloque o resistor entre B3 e B8.
3. Coloque o ânodo do LED em C8 (normalmente a perna mais longa) e o cátodo em C9 (normalmente perna curta/lado chato). Se necessário, confirme a identificação do componente.
4. Ligue E9 a GND. Os furos A–E de uma mesma coluna estão conectados; colunas diferentes não estão.
5. Peça ao instrutor que confira as ligações antes de energizar. Não ligue o LED diretamente ao GPIO sem resistor, nem ao pino 5 V.

## Simulação (Wokwi Community)
Abra https://wokwi.com/projects/new/esp32 no navegador, entre na conta e substitua o conteúdo das abas `sketch.ino` e `diagram.json` pelos arquivos da pasta [sketch](sketch/). O circuito virtual usa ligações diretas eletricamente equivalentes à montagem em protoboard. Não há Internet/ThingSpeak neste experimento. Inicie a simulação; observe o LED externo e o monitor serial. Salve o projeto com nome `IoT na Escola - EXP01` e registre seu link real em [evidências](evidencias/README.md).

## Hardware (Arduino IDE)
Com o suporte Arduino-ESP32 da Espressif instalado, abra `sketch/sketch.ino` diretamente. Selecione a placa ESP32 Dev Module e a porta COM correta. Confira a montagem, conecte o cabo de dados, compile e grave. Abra o monitor serial a 115200 bps. Se não houver porta, confira cabo/driver e autorização do computador; peça apoio ao instrutor. Não altere a fiação com o USB ligado.

## Código e atividade
[Veja o programa comentado](sketch/sketch.ino). `setup()` prepara a placa uma vez. `loop()` repete instruções. HIGH liga o LED; LOW apaga. `delay()` espera o tempo indicado. 1000 milissegundos = 1 segundo. Observe três ciclos; depois altere somente `INTERVALO_MS` de 1000 para 500, execute novamente e compare. Ao terminar, restaure 1000.

| Tempo | Atividade |
|---:|---|
| 5 min | Identificar componentes e prever o efeito. |
| 10 min | Montar e conferir a polaridade. |
| 10 min | Executar programa e observar LED/serial. |
| 5 min | Alterar para 500 ms e comparar. |
| 5 min | Explicar o resistor e registrar conclusão. |
| **35 min** | **Total** |

Fundamental II: conte piscadas e descreva o que muda. Ensino Médio: compare período completo de 2 s e 1 s e relacione HIGH/LOW ao estado do LED. Opcional, fora do conteúdo obrigatório: desenhe uma sequência de liga/desliga diferente.

## Resultados esperados e testes
- T01-01: 1000 ms por estado; observe pelo menos três ciclos completos e correspondência entre LED e mensagens seriais. Período nominal de 2 s.
- T01-02: 500 ms por estado; observe pelo menos três ciclos completos; período nominal de 1 s. Restaure o código padrão após testar.
- Se não funcionar: pare/desligue, confira resistor, polaridade, pino correto e GND; confira o monitor a 115200 bps. Use a simulação caso falte equipamento.

Os critérios acima são expectativas; os resultados observados estão registrados abaixo. Registre os testes reais separadamente por ambiente, usando o formulário em `evidencias`. A simulação não comprova segurança elétrica do circuito físico.

## Referências técnicas
- Wokwi, [Diagram format](https://docs.wokwi.com/diagram-format), [LED](https://docs.wokwi.com/parts/wokwi-led), [Resistor](https://docs.wokwi.com/parts/wokwi-resistor), [ESP32](https://docs.wokwi.com/guides/esp32).
- Espressif, [GPIO – Arduino-ESP32](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/gpio.html).

## Registro da simulação de 08/12/2026
[Abrir projeto Wokwi](https://wokwi.com/projects/482852894251629569). Simulação em execução; mensagens alternadas LED ligado/desligado; código com 1000 ms por estado. Três ciclos completos e medição do período não comprovados.

As capturas originais são mantidas na documentação acadêmica privada. Consulte [resultados consolidados](../../testes/STATUS-E04.md).

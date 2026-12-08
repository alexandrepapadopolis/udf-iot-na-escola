# IoT na Escola – Fundamentos (E02)
Material do estudante | Ensino Fundamental II e Médio | núcleo: 35 min (inclui vídeo, se disponível)

## Como uma máquina percebe o mundo?
Um sensor de estacionamento avisa quando um carro se aproxima de uma parede. O sensor mede, um pequeno computador interpreta a medida e um dispositivo emite um aviso. Na Internet das Coisas (IoT), máquinas como essas também podem enviar informações pela internet. Assim, podemos acompanhar medidas de longe.

## Nosso pequeno computador
O ESP32 é uma placa com microcontrolador: um chip que executa instruções. Ele tem pinos chamados GPIO, usados para receber sinais e controlar componentes. O cabo USB fornece energia e permite carregar programas. Uma protoboard é uma placa de montagem sem solda; grupos de furos ligados internamente permitem conectar componentes. Antes de mudar fios, retire o cabo USB e peça conferência ao instrutor.

## Luz, som e medidas
Um LED é uma pequena luz que possui polaridade. Sua perna positiva é o ânodo; a negativa é o cátodo. O resistor de 330 Ω limita a corrente. O programa pode enviar HIGH (nível alto) ou LOW (nível baixo) ao pino de saída. Um buzzer passivo produz som quando recebe um sinal que oscila; a frequência indica quantas oscilações ocorrem por segundo. O HC-SR04 envia ultrassom e mede o tempo até o eco retornar. A distância aproximada em centímetros é o tempo em microssegundos dividido por 58. A medida usa o percurso de ida e volta. O sinal ECHO precisa passar por dois resistores para proteger o ESP32, que trabalha com lógica de 3,3 V. Nunca conecte diretamente ECHO ao GPIO19.

## Programar é dar instruções
No Arduino, `setup()` prepara o dispositivo e `loop()` repete as tarefas. Uma condição `if` permite decidir: se a distância válida for de até 20 cm, acenda o LED e emita um aviso. Se não houver eco válido, não invente uma medida.

## Rede e nuvem
Wi-Fi conecta o ESP32 a uma rede. O endereço IP identifica a placa naquela rede; estar conectado ao Wi-Fi não garante acesso à internet. HTTPS é uma forma de comunicação protegida com um servidor. No ThingSpeak, um canal guarda medidas em campos, com data e hora. Nosso campo `distancia_cm` guarda centímetros. O ESP32 mede localmente e tenta publicar em intervalos de pelo menos 20 segundos. Uma entrada confirmada deve aparecer no gráfico. Um dado não confirmado não é uma medida armazenada.

## Perguntas rápidas
1. O que percebe a distância? 2. O que decide se o alarme deve tocar? 3. Por que o LED precisa de resistor? 4. Wi-Fi e internet são a mesma coisa? 5. O que o gráfico mostra?
**Para depois (opcional):** pesquisar aplicações de IoT na agricultura, no trânsito ou em casa. Não é necessário durante a oficina.

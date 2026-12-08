# E07 – Vídeo educativo | IoT na Escola

Versão 1.0. Narração sintética em português brasileiro; adaptação da apresentação E06. Exemplos gráficos fictícios. Duração: 8 minutos.

## Abertura
Bem-vindos ao projeto IoT na Escola, do curso de Engenharia Mecatrônica do UDF.

Vamos descobrir como uma pequena placa eletrônica percebe o ambiente, toma decisões e envia informações pela internet.

Não é preciso saber programar antes de começar. Vamos aprender passo a passo.

## Um problema do cotidiano
Imagine um carro se aproximando de uma parede ao estacionar. Como ele consegue avisar que está perto demais?

Um sensor mede a distância. Um programa compara a medida com um limite. Um aviso sonoro alerta o motorista.

Essa combinação de componentes e instruções é um exemplo de tecnologia que podemos estudar com nossos próprios circuitos.

## Sistemas ciberfísicos e IoT
Um sistema ciberfísico liga o mundo físico ao mundo digital. Ele pode perceber o ambiente, processar informações e produzir uma ação.

Internet das Coisas, ou IoT, é a conexão de objetos à rede para trocar informações. Um dispositivo conectado pode enviar dados para outro lugar.

Nem todo sistema automático usa internet. Mas, quando acrescentamos comunicação pela rede, surgem novas possibilidades.

## O microcontrolador
O ESP32 é o centro dos nossos experimentos. Ele contém um microcontrolador, um pequeno computador que executa instruções.

Os pinos, chamados GPIO, recebem ou enviam sinais elétricos. Alguns ligam componentes; outros recebem sinais.

A placa pode ser alimentada e programada por um cabo USB. Também possui comunicação por Wi-Fi.

## Segurança
Antes de montar ou modificar um circuito, desconecte o cabo USB. Confira os pinos e peça ao instrutor para revisar a montagem.

Os pinos do ESP32 trabalham com sinais de três vírgula três volts. Nunca conecte diretamente um sinal de cinco volts a esses pinos.

## Controle digital
Um LED é um componente que emite luz. Ele possui dois terminais, e a corrente precisa passar no sentido correto.

O resistor de trezentos e trinta ohms limita a corrente. Ligamos o GPIO vinte e três ao resistor e ao LED, que retorna ao terra do circuito.

Quando o programa coloca o pino em nível alto, o LED acende. Em nível baixo, ele apaga.

## Como o programa funciona
Programar é escrever instruções para uma máquina. A função setup prepara a placa uma vez. A função loop repete as tarefas.

A instrução if significa se. Ela permite que o programa escolha uma ação conforme uma condição.

Por exemplo, se a distância medida estiver abaixo de um limite, a placa poderá ligar um aviso.

## Experimento 1
No primeiro experimento, vamos fazer o LED piscar. O programa espera mil milissegundos, ou um segundo, em cada estado.

Se diminuirmos esse intervalo para quinhentos milissegundos, o LED piscará mais rápido. Observe a mudança e explique por que ela acontece.

## O sensor ultrassônico
O sensor ultrassônico HC-SR04 mede distâncias sem tocar no objeto. Ele emite um pulso de som que não conseguimos ouvir.

O som viaja até o objeto, retorna como eco e é recebido pelo sensor. O programa usa o tempo desse percurso para calcular a distância.

Como o som faz a viagem de ida e volta, precisamos considerar apenas metade do percurso total.

## Proteção do sinal
O sensor convencional utiliza cinco volts. O sinal de retorno, chamado ECHO, precisa de proteção antes de chegar ao ESP32.

Dois resistores, de dois vírgula dois e três vírgula três quilohms, formam um divisor de tensão que reduz o sinal para cerca de três volts.

O instrutor deve conferir essa ligação antes de alimentar o circuito.

## Experimento 2
No segundo experimento, o pino de disparo, TRIG, usa o GPIO dezoito. O retorno protegido chega ao GPIO dezenove.

Coloque um alvo a dez, trinta e sessenta centímetros. Compare as distâncias indicadas no monitor serial com as medidas da régua.

O LED indica uma leitura válida. Registre apenas os valores que você realmente observar durante a atividade.

## Experimento 3
No terceiro experimento, vamos transformar a medida em um alarme. O buzzer passivo produz som quando recebe um sinal adequado.

Utilizaremos o GPIO vinte e cinco e um buzzer compatível, com montagem conferida pelo instrutor.

Como existe apenas um buzzer físico, as equipes farão rodízio ou simulação.

## Decisão automática
Se a distância medida for válida e não ultrapassar vinte centímetros, o programa acende o LED e produz um som breve.

Se a distância for maior, ou se a medida for inválida, o alarme permanece desligado. Experimente posições diferentes e observe a decisão do programa.

Esse é um exemplo de automação: a máquina responde a uma condição sem precisar de uma ordem humana a cada medida.

## Da rede à internet
Wi-Fi permite ligar a placa a uma rede sem fios. Mas estar conectado ao Wi-Fi não significa necessariamente ter acesso à internet.

Para conversar com um serviço remoto, o programa utiliza HTTPS. Esse protocolo protege a comunicação e exige uma configuração de segurança correta.

O instrutor prepara a rede e os recursos necessários antes da oficina.

## Experimento 4
No quarto experimento, o ESP32 tenta conectar-se à rede e solicitar uma informação a um serviço remoto.

O endereço de rede local indica que a placa entrou na rede. Uma resposta esperada do servidor indica que a comunicação funcionou.

Observe as mensagens no monitor serial. Nunca publique senhas ou outras credenciais utilizadas na configuração.

## Computação em nuvem
Computação em nuvem significa utilizar recursos computacionais acessíveis pela rede. Um serviço pode receber e armazenar dados de vários dispositivos.

No nosso projeto, usaremos o ThingSpeak. Cada canal organiza as informações recebidas.

O campo um será usado para guardar a distância em centímetros.

## Experimento 5
No quinto experimento, o ESP32 mede a distância e tenta enviá-la ao ThingSpeak por HTTPS. O código utiliza um intervalo mínimo de vinte segundos entre tentativas.

Uma resposta HTTP duzentos, acompanhada de um identificador de entrada positivo, confirma que o serviço aceitou a publicação.

Leituras inválidas não devem ser enviadas. A chave de escrita deve permanecer protegida e fora do repositório público.

## Interpretando um gráfico
No gráfico, o eixo horizontal representa o horário. O eixo vertical representa a distância em centímetros. Cada ponto corresponde a uma medida registrada.

Este gráfico é um exemplo fictício, criado para explicar a leitura dos dados. Ele não representa uma simulação ou um teste realizado.

Durante a oficina, procure relacionar as mudanças do gráfico aos movimentos do objeto diante do sensor.

## Os cinco passos
Os cinco experimentos formam uma sequência. Primeiro, controlamos uma luz. Depois, medimos distâncias e criamos um alarme.

Em seguida, conectamos a placa à internet e enviamos informações para a nuvem. Cada passo aproveita o que aprendemos antes.

## Seu próximo desafio
Pense em um problema da sua escola, da sua casa ou da agricultura. Que informação seria útil medir? Que ação poderia ser automática?

Sensores, programas, atuadores e redes podem trabalhar juntos para resolver problemas reais. Converse com sua equipe e registre uma ideia.

Agora é sua vez de experimentar. Siga o guia prático, respeite as orientações de segurança e divirta-se aprendendo.

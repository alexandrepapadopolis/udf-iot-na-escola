# IoT na Escola – Guia prático de cinco experimentos
Material do estudante | Versão de trabalho; simulação e testes ainda não validados.

## Antes de começar
Trabalhe em grupo, com o instrutor. Retire o USB antes de mudar ligações. Confira o GND comum e nunca conecte ECHO diretamente ao GPIO. Use o código preparado e a simulação indicada; não é necessário digitar tudo. Se algo falhar, desligue o circuito e peça ajuda. A oficina reserva 225 minutos para os experimentos e 135 para os demais blocos, total de 360 minutos.

| Experimento | Tempo | O que vamos descobrir |
|---|---:|---|
| [EXP01](exp01/README.md) | 35 min | Como acender uma luz com código |
| [EXP02](exp02/README.md) | 40 min | Como medir sem tocar |
| [EXP03](exp03/README.md) | 45 min | Como uma máquina decide avisar |
| [EXP04](exp04/README.md) | 45 min | Como um dispositivo conversa com a internet |
| [EXP05](exp05/README.md) | 60 min | Como ver as medidas em um gráfico |

## EXP01 – Luz piscante
Materiais: ESP32, protoboard, LED, resistor 330 Ω, jumpers e USB. Ligue GPIO23 ao resistor, depois ao ânodo do LED; cátodo ao GND. Confira [montagem](exp01/diagramas/montagem.png). Carregue o programa, observe o LED e o monitor serial. Com o instrutor, altere 1000 para 500 ms. Ele pisca mais rápido? Restaure o valor inicial.

## EXP02 – Medir distância
Mantenha o LED. Acrescente HC-SR04, resistores 2,2 kΩ e 3,3 kΩ, jumpers e régua. Ligue VCC ao 5 V confirmado, GND ao GND, TRIG ao GPIO18. Ligue ECHO ao resistor 2,2 kΩ, o outro lado ao GPIO19 e a um resistor 3,3 kΩ que vai ao GND. Confira [ligações](exp02/diagramas/conexoes.png). Execute o programa. No Wokwi clique no sensor e altere a distância; no hardware use uma régua e um alvo plano. Anote 3 valores para 10, 30 e 60 cm. Por que a medida muda? O LED indica medida válida. Se não houver eco, o programa avisa.

## EXP03 – Alarme de proximidade
Mantenha o circuito anterior. O instrutor verifica o buzzer passivo antes de ligar; use apenas o piezo compatível com 3,3 V. Ligue GPIO25 → 330 Ω → positivo do buzzer; negativo ao GND. Veja [ligações](exp03/diagramas/conexoes.png). Há um buzzer físico: faça rodízio ou simulação. Com o programa carregado, teste 10, 20 e 30 cm. Até 20 cm, espera-se que a luz acenda e o som seja breve. O que acontece longe do sensor? No Ensino Médio, identifique a condição `if`.

## EXP04 – Conectar à internet
Desligue o USB e retire o buzzer; mantenha o circuito EXP02. [Ligações](exp04/diagramas/conexoes.png). O instrutor prepara Wi-Fi e HTTPS. Execute o programa, observe o IP e a resposta HTTP. O LED aceso indica resposta esperada do serviço, não apenas Wi-Fi conectado. Compare com a falha de rede demonstrada pelo instrutor. Desenhe ESP32 → Wi-Fi → internet → servidor.

## EXP05 – Medir e ver na nuvem
Mantenha o circuito EXP02. [Ligações](exp05/diagramas/conexoes.png). O instrutor prepara os canais e credenciais. Execute o programa, altere o alvo para 10, 30 e 60 cm e aguarde a confirmação de cada entrada. Compare o valor do monitor serial com o gráfico. O quinto grupo aguarda rodízio; não publique dois grupos no mesmo canal. Sem conexão, pratique com os exemplos rotulados como fictícios. Não confunda valores esperados com resultados medidos.

## Minha ficha de aprendizagem
| Posição | Medida 1 | Medida 2 | Medida 3 |
|---|---|---|---|
| 10 cm | | | |
| 30 cm | | | |
| 60 cm | | | |

Explique: o que o sensor fez? O que o programa decidiu? O que a nuvem guardou? O que você faria se não houvesse internet?
Desafios opcionais para depois: altere o limiar do alarme ou investigue outra aplicação de IoT.

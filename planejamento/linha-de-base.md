# Linha de base – IoT na Escola
Versão 0.5 de trabalho | 08/12/2026

## Recursos e restrições
- Cinco ESP32 Dev Module; no Wokwi, `wokwi-esp32-devkit-v1`. Conferir pinagem e variante física antes da montagem.
- 36 HC-SR04; no Wokwi, `wokwi-hc-sr04`. Alimentação 5 V, terra comum, adequação do ECHO a 3,3 V (divisor definido no E03: 2,2 kΩ em série e 3,3 kΩ para GND, 1%; conferir níveis e tolerâncias).
- Um buzzer passivo (`wokwi-buzzer`); PWM em GPIO25, piezo de 3,3 V de baixa corrente com resistor série 330 Ω; se incompatível, validar driver ou usar simulação. Rodízio ou demonstração.
- LEDs comuns, resistores de 330 Ω, jumpers, protoboards, cabos USB; disponibilidade física a conferir antes da oficina.
- Arduino IDE, framework Arduino, C/C++; GPIO23 LED, GPIO18 TRIG, GPIO19 ECHO, GPIO25 buzzer. Wokwi Community como referência para a oficina, Wi-Fi Wokwi-GUEST e gateway público de saída. Na validação de 08/12/2026, utilizou-se Hobby+ anual e Private IoT Gateway v2.0.1. Não depender de servidor acessível por conexão de entrada.
- ThingSpeak Free: conta indicada como avaliação comercial temporária; confirmar elegibilidade gratuita não comercial acadêmica para continuidade. Até quatro canais, intervalo mínimo de 15 s por canal; adotar 20 s por canal. HTTPS com validação de certificado; chaves locais, não publicar. Até quatro estações publicam em canais separados, quinta usa rodízio; uma publicação por canal por vez. Não expor dados pessoais.
- GitHub inicialmente privado, tornado público em 08/12/2026; GitHub Pages publicado a partir de `docs/`.

## Requisitos pedagógicos
Oficina futura de até 360 minutos, incluindo intervalo e margem. Conteúdo essencial obrigatório; complementos opcionais. Linguagem didática para alunos e acadêmica para orientadores. Instrutores preparam ambientes antes do início.

## Requisitos acadêmicos
TCE 100 h. Horas efetivas informadas pelo estagiário iguais às previstas; datas, resultados e evidências devem ser registrados conforme realização real. Substituição da oficina e aproveitamento posterior à vigência original autorizados segundo informação do estagiário. E11 e documentos pessoais ficam em armazenamento separado. Não confundir as 6 h da oficina futura com as 4 h da atividade substitutiva.

## Referências técnicas
- https://docs.wokwi.com/guides/esp32-wifi
- https://thingspeak.mathworks.com/pages/license_faq
- https://thingspeak.mathworks.com/prices/thingspeak_academic
- https://docs.github.com/en/pages/getting-started-with-github-pages/configuring-a-publishing-source-for-your-github-pages-site

Detalhes técnicos: experimentos/ESPECIFICACAO-COMUM.md (E03 v0.1).

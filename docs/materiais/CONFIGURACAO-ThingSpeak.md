# E05 – configuração prevista do ThingSpeak (a executar)
1. Confirme a vigência e elegibilidade da conta Free para uso acadêmico; não utilize dados de estudantes.
2. Em Channels > My Channels > New Channel, crie até quatro canais de teste, nomeados IoT na Escola – Estação 01 a 04. Habilite apenas Field 1, nome `distancia_cm`. Salve.
3. Em API Keys, copie a Write API Key para o `secrets.h` local de cada estação, nunca para Git ou simulação pública. Configure Wi-Fi e CA conforme instruções do EXP04. Para simulação pública, não grave chave real; use canal temporário e projeto não compartilhado, se disponível, e revogue a chave após teste. Prefira hardware para escrita.
4. Execute EXP05. Mantenha um objeto a 10, 30 e 60 cm até confirmar a entrada de cada posição; intervalos de pelo menos 20 s entre tentativas. O quinto grupo observa ou alterna o publicador (não escreve simultaneamente no canal). No gráfico, confira unidade cm e horários. Registre HTTP, ID positivo e entradas observadas. Nunca fotografe a chave.
5. Se não houver acesso, use três valores exemplificativos 10, 30, 60 cm, explicitamente fictícios, para leitura do gráfico; não os apresente como dados coletados.
Status: configuração, comunicação e armazenamento reais pendentes.

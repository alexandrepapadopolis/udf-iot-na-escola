# Reprodução da verificação lógica local

Este teste de computador usa mocks de Arduino, sem hardware. A partir desta pasta, em ambiente com g++ C++17:

```sh
g++ -std=c++17 -Wall -Wextra -Werror -I. -DEXPECTED=1000 test.cpp -x c++ ../../sketch/sketch.ino -o exp01-teste
./exp01-teste
```

Para testar 500 ms sem mudar o código versionado, copie o sketch para uma pasta temporária, altere somente INTERVALO_MS para 500 e compile a cópia no lugar de ../../sketch/sketch.ino, com -DEXPECTED=500. No Windows, o executável pode ser exp01-teste.exe. Não é necessário executar este teste durante a oficina. Não substitui os testes no Wokwi ou no ESP32.

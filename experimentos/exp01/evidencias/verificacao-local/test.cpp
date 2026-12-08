#include "Arduino.h"
#include <cassert>
#include <iostream>
std::vector<int> states; std::vector<unsigned long> waits; std::vector<std::string> logs;
SerialMock Serial;
void pinMode(int p,int mode){assert(p==23 && mode==OUTPUT);}
void digitalWrite(int p,int v){assert(p==23);states.push_back(v);}
void delay(unsigned long ms){waits.push_back(ms);}
void SerialMock::begin(int speed){assert(speed==115200);}
void SerialMock::println(const char* s){logs.push_back(s);}
void setup(); void loop();
int main(){setup(); for(int i=0;i<3;i++)loop(); assert((states==std::vector<int>{0,1,0,1,0,1,0})); assert(waits.size()==6); for(auto w:waits)assert(w==EXPECTED); assert(logs.size()==7); for(int i=1;i<7;i++) assert(logs[i]==(i%2?"LED ligado":"LED desligado")); std::cout<<"OK: GPIO23, 3 ciclos, estados, mensagens e intervalos solicitados (mock).\n";}

#pragma once
#include <vector>
#include <string>
constexpr int OUTPUT=1,HIGH=1,LOW=0;
extern std::vector<int> states; extern std::vector<unsigned long> waits;
void pinMode(int,int); void digitalWrite(int,int); void delay(unsigned long);
struct SerialMock { void begin(int); void println(const char*); };
extern SerialMock Serial;

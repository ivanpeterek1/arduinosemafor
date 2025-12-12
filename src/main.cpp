#include <Arduino.h>
#define TIMER 500

byte states[4][3]={
  {1,0,0},
  {1,1,0},
  {0,0,1},
  {0,1,0}};

  byte leds[]={2,3,4};

void setup() {
  for (byte i = 0; i < 3; i++)
  {
    pinMode(leds[i], OUTPUT);
  }
  

}

void loop() {
for (byte y = 0; y <4; y++)
{
 for (byte x = 0; x < 3; x++){
  digitalWrite(leds[x],states[y][x]);
  }
 delay(TIMER);
 
}

}



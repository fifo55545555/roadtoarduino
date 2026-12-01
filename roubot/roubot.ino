#include "Led.h"

Led ludia = Led(12,11,10);
int z = 0;
bool flip = false;
void setup() {
  ludia.initialize();
  ludia.setBlink(1000, false);
  ludia.setState(true);
}

void loop() {
  
  if(flip){
    z--;
  }else{z++;}
  if(10 >= z >= 200){flip = !flip;}
  delay(10);
  ludia.setColor(z, 0, 0);
  ludia.update();
}

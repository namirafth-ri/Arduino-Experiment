// LED matrix display heard with info code unsigned long
// Prove that with heksadecimal 32 bit x 3 unsigned log get the 96 bit

#include "Arduino_LED_Matrix.h"

ArduinoLEDMatrix matrix;

unsigned long frame[] = {
  0x3184a444,
  0x42081100,
  0xa0040000
};

void setup() {
  Serial.begin(115200);
  matrix.begin();
}

void loop(){

for (int b = 0; b < 3; b++) {
    Serial.println(frame[b], BIN);
  }
}
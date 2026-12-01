#include "Arduino_LED_Matrix.h"

ArduinoLEDMatrix matrix;

const uint32_t heart[] = {
  0x3184a444,
  0x42081100,
  0xa0040000
};

void setup() {
  // put your setup code here, to run once:
    matrix.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
    matrix.loadFrame(heart);
    delay(500);
}

#include <Adafruit_CircuitPlayground.h>

int luminosite = 0;

void setup() {
  CircuitPlayground.begin();
}

void loop() {

  luminosite = CircuitPlayground.lightSensor();

  if (luminosite < 300) {
    CircuitPlayground.setPixelColor(0, 255, 200, 0);
    CircuitPlayground.setPixelColor(1, 255, 200, 0);
    CircuitPlayground.setPixelColor(2, 255, 200, 0);
    CircuitPlayground.setPixelColor(3, 255, 200, 0);
    CircuitPlayground.setPixelColor(4, 255, 200, 0);
    CircuitPlayground.setPixelColor(5, 255, 200, 0);
    CircuitPlayground.setPixelColor(6, 255, 200, 0);
    CircuitPlayground.setPixelColor(7, 255, 200, 0);
    CircuitPlayground.setPixelColor(8, 255, 200, 0);
    CircuitPlayground.setPixelColor(9, 255, 200, 0);
  }
  else {
    CircuitPlayground.clearPixels();
  }

  delay(200);
}
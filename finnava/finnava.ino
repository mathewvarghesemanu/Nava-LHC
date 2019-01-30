#include <Adafruit_NeoPixel.h>

#define PIN            7

#define NUMPIXELS 303// How many NeoPixels are attached to the Arduino?
#define BoosterNumPixel 10
#define SyncNumPixel 10
#define SyperSyncNumPixel 10
#define ColliderNumPixel 10

Adafruit_NeoPixel pixels = Adafruit_NeoPixel(NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);

int delayval = 20; // delay for half a second
int delayBooster, delaySync, delaySuperSync, delayCollider;
void showElectron(int, int, int);
void setup()
{
  pixels.begin(); 
}

void loop() {

 

}
void showElectron(int starting, int stopping, int delayval)
{
  for ( int i = starting; i < stopping; i++)
  {
    pixels.setPixelColor(i, pixels.Color(0, 0, 150)); 
    delay(delayval);
    pixels.setPixelColor(i, pixels.Color(0, 0, 0));
    pixels.show(); 
  }
}


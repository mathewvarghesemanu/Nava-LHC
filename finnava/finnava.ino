#include <Adafruit_NeoPixel.h>
#ifdef __AVR__
  #include <avr/power.h>
#endif

#define PIN 7

#define NUMPIXELS 303// How many NeoPixels are attached to the Arduino?
#define BoosterNumPixel 80
#define SyncNumPixel 80
#define SyperSyncNumPixel 80
#define ColliderNumPixel 80

Adafruit_NeoPixel pixels = Adafruit_NeoPixel(NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);

int delayval = 20; // delay for half a second
int delayBooster=80, delaySync=50, delaySuperSync=20, delayCollider=5;
void showElectron(int, int, int);

void setup()
{
  pixels.begin(); 
 // pixels.setPixelColor(80, pixels.Color(255 , 0, 150));
}

void loop()
{
showElectron(0,BoosterNumPixel,delayBooster);
showElectron(BoosterNumPixel,BoosterNumPixel+SyncNumPixel,delaySync);
showElectron(BoosterNumPixel+SyncNumPixel,BoosterNumPixel+SyncNumPixel+SyperSyncNumPixel,delaySuperSync);
showElectron(BoosterNumPixel+SyncNumPixel+SyperSyncNumPixel,BoosterNumPixel+SyncNumPixel+SyperSyncNumPixel+ColliderNumPixel,delayCollider);
}
void showElectron(int starting, int stopping, int delayval)
{
  for ( int i = starting; i < stopping; i++)
  {
    pixels.setPixelColor(i, pixels.Color(255, 0, 150)); 
    pixels.show(); 
    delay(delayval);
    pixels.setPixelColor(i, pixels.Color(0, 0, 0));
    pixels.show(); 
  }
}
/*
void transition(int olddelay,int newdelay, int noofleds)
{
for(int del=olddelay;del<newdelay;(del+=(newdelay-olddelay)/2))
{
  
}
}
*/


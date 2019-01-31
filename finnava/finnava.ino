#include <Adafruit_NeoPixel.h>
#ifdef __AVR__
#include <avr/power.h>
#endif

#define PIN 7

#define NUMPIXELS 303// How many NeoPixels are attached to the Arduino?
#define BoosterNumPixel 82
#define SyncNumPixel 50
#define SyperSyncNumPixel 42
#define ColliderNumPixel 232

Adafruit_NeoPixel pixels = Adafruit_NeoPixel(NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);

int delayval = 20; // delay for half a second
int delayBooster = 80, delaySync = 50, delaySuperSync = 20, delayCollider = 5,delayTransit=100;
void showElectron(int, int, int);

#define boosterstart=0
  #define boosterstop=82
  #define syncstart=83
  #define syncstop=132
  #define sync2supersyncstart=146
  #define sync2supersyncstop=169
  #define supersyncstart=170
  #define supersyncstop=211
  #define supersyncstop=211
  #define supersync2colliderstart1=223
  #define supersync2colliderstart2=269
  #define supersync2colliderstop1=230
  #define supersync2colliderstop2=283  
  #define colliderstart=284
  #define colliderstop=567
  
void setup()
{
  pixels.begin();
  // pixels.setPixelColor(80, pixels.Color(255 , 0, 150));
}


void loop()
{
  //******************Section Booster******************
  showElectron(boosterstart, boosterstop, delayBooster);

  //******************Section Synchronizer******************
  for(int i=0;i<5;i++)
    showElectron(syncstart, syncstop, delaySync); //Synchronizer

  //******************Section sync2supersync*****************
showElectron(sync2supersyncstart, sync2supersyncstop, delayTransit);

 //******************Section supersync*****************
for(int i=0;i<5;i++)
   showElectron(supersyncstart, supersyncstop, delaySuperSync;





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


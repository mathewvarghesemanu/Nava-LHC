#include <Adafruit_NeoPixel.h>
#ifdef __AVR__
#include <avr/power.h>
#endif

#define PIN 7

#define NUMPIXELS 567// How many NeoPixels are attached to the Arduino?
/*
#define BoosterNumPixel 82
#define SyncNumPixel 50
#define SyperSyncNumPixel 42
#define ColliderNumPixel 232
*/
Adafruit_NeoPixel pixels = Adafruit_NeoPixel(NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);

int delayval = 20; // delay for half a second
int delayBooster =  100, delaySync =  100, delaySuperSync =  30, delayCollider =  1,delayTransit= 30;
void showElectron(int, int, int);
void showElectron(int, int, int);
void showTransit(int ,int ,int ,int , int );
void showCollider(int , int , int );
void showColliderStop(int , int , int );
void headache();

#define boosterstart 0
  #define boosterstop 82
  #define syncstart 83
  #define syncstop 132
  #define sync2supersyncstart 146
  #define sync2supersyncstop 166
  #define supersyncstart 167
  #define supersyncstop 208
  #define supersyncstop 211
  #define supersync2colliderstart1 218
  #define supersync2colliderstart2 272
  #define supersync2colliderstop1 236
  #define supersync2colliderstop2 281 
  #define colliderstart 290
  //#define colliderstop 520
  #define colliderstop 472
  int r=255,g=255,b=200;
void setup()
{
  pixels.begin();
  // pixels.setPixelColor(80, pixels.Color(255 , 0, 150));
}

int flag=1;

void loop()
{
  delay(6000);
if (flag==1)
  {
                                        ////////////////////////////uncomment

  //******************Section Booster******************
  showElectron(boosterstart, boosterstop, delayBooster);

  //******************Section Synchronizer******************
  
    showElectron(syncstart, syncstop, delaySync); //Synchronizer
    showElectron(syncstart, syncstop, delaySync-40); //Synchronizer
    showElectron(syncstart, syncstop, delaySync-60); //Synchronizer
    
    
    showElectron(syncstart, syncstop-12, delaySync-60);

  //******************Section sync2supersync*****************
  showElectron(sync2supersyncstart, sync2supersyncstop, delayTransit);

 //******************Section supersync*****************
for(int i=0;i<4;i++)
   showElectron(supersyncstart, supersyncstop, delaySuperSync);
   //******************Section upersync2colliderTransit*****************
 showTransit(supersync2colliderstart1, supersync2colliderstart2, supersync2colliderstop1,supersync2colliderstop2, delayTransit);
                      ////////////////////////////////////////uncoment


//******************Section collider*****************

showCollider(colliderstart, colliderstop, delayCollider);
showElectronfwdrev(colliderstop, colliderstop+45, delayCollider);
for(int i=0;i<2;i++)
{
  showCollider(colliderstart, colliderstop, delayCollider);
  showElectronfwdrev(colliderstop, colliderstop+45, delayCollider);
}
showColliderStop(colliderstart, colliderstop, delayCollider);
  
  }
  headache();
  delay(30000);
  delay(180000);  
 // flag=0;
}
void showElectron(int starting, int stopping, int delayval)
{
  for ( int i = starting; i < stopping; i++)
  {
    pixels.setPixelColor(i, pixels.Color(r, g, b));
    pixels.show();
    delay(delayval);
    pixels.setPixelColor(i, pixels.Color(0, 0, 0));
    pixels.show();
  }
}

void showElectronfwdrev(int starting, int stopping, int delayval)
{
  for ( int i = starting; i < stopping; i++)
  {
    pixels.setPixelColor(i, pixels.Color(r, g, b));
    pixels.setPixelColor((starting+stopping-i), pixels.Color(r, g, b));
    pixels.show();
    delay(delayval);
    pixels.setPixelColor(i, pixels.Color(0, 0, 0));
    pixels.setPixelColor((starting+stopping-i), pixels.Color(0, 0, 0));
    
    pixels.show();
  }
}

void showTransit(int starting1,int starting2, int stopping1,int stopping2, int delayval)
{
  for ( int i = starting1,j=starting2; (i < stopping1)&&(i<stopping2); i++,j++)
  {
    pixels.setPixelColor(i, pixels.Color(r, g, b));
    pixels.setPixelColor(j, pixels.Color(r, g, b));
    pixels.show();
    delay(delayval);
    pixels.setPixelColor(i, pixels.Color(0, 0, 0));
    pixels.setPixelColor(j, pixels.Color(0, 0, 0));
    pixels.show();
  }
}
void showColliderStop(int starting, int stopping, int delayval)
{
  int i;
  for ( i = starting; (i <= stopping+starting-i); i++)
  {
    pixels.setPixelColor(i, pixels.Color(r, g, b));
    pixels.setPixelColor((stopping+starting-i), pixels.Color(0, 0, 255));
    pixels.show();
    delay(delayCollider);
    pixels.setPixelColor(i, pixels.Color(0, 0, 0));
    pixels.setPixelColor(stopping-i+starting, pixels.Color(0, 0, 0));
    pixels.show();
 
  }
  pixels.setPixelColor(i, pixels.Color(0, 255, 255));
   pixels.show();
    
}


  void showCollider(int starting, int stopping, int delayval)
{
  int i;
  for ( i = starting; i != stopping; i++)
  {
    pixels.setPixelColor(i, pixels.Color(r, g, b));
    pixels.setPixelColor((stopping+starting-i), pixels.Color(r, g, b));
    pixels.show();
    delay(delayCollider);
    pixels.setPixelColor(i, pixels.Color(0, 0, 0));
    pixels.setPixelColor(stopping-i+starting, pixels.Color(0, 0, 0));
    pixels.show();
 
  }
}

void headache()
{
  for(int i=0;i<40;i++)
   {
    for(int i=0;i<NUMPIXELS;i++){
   

    // pixels.Color takes RGB values, from 0,0,0 up to 255,255,255
    pixels.setPixelColor(i, pixels.Color(0,255,0)); // Moderately bright green color.
  
     // This sends the updated pixel color to the hardware.
  }
  pixels.show();
  for(int i=0;i<NUMPIXELS;i++){

    // pixels.Color takes RGB values, from 0,0,0 up to 255,255,255
    pixels.setPixelColor(i, pixels.Color(0,0,255)); // Moderately bright green color.
  
     // This sends the updated pixel color to the hardware.
  }pixels.show(); for(int i=0;i<NUMPIXELS;i++){

    // pixels.Color takes RGB values, from 0,0,0 up to 255,255,255
    pixels.setPixelColor(i, pixels.Color(255,0,255)); // Moderately bright green color.
  
     // This sends the updated pixel color to the hardware.
  }pixels.show();
   for(int i=0;i<NUMPIXELS;i++){

    // pixels.Color takes RGB values, from 0,0,0 up to 255,255,255
    pixels.setPixelColor(i, pixels.Color(255,0, 0)); // Moderately bright green color.
  
     // This sends the updated pixel color to the hardware.
  }pixels.show();
  for(int i=0;i<NUMPIXELS;i++){

    // pixels.Color takes RGB values, from 0,0,0 up to 255,255,255
    pixels.setPixelColor(i, pixels.Color(0,0, 0)); // Moderately bright green color.
  
     // This sends the updated pixel color to the hardware.
  }pixels.show();
}

}

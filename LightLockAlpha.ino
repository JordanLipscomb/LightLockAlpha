#include <Adafruit_NeoPixel.h>

Adafruit_NeoPixel rings = Adafruit_NeoPixel(52, 6, NEO_RGBW + NEO_KHZ800);

const int linearPot = A0;

//24 Ring
int bigRingLow = 0;
int bigRingHigh = 23;
//16 Ring
int midRingLow = 24;
int midRingHigh = 39;
//12 Ring
int smallRingLow = 40;
int smallRingHigh = 51;

//Tracks current color number
int bigRingColorNum;
int midRingColorNum;
int smallRingColorNum;

void setup() {
  Serial.begin(9600);
  
  pinMode(linearPot, INPUT);
  
  rings.begin();
  rings.clear();
  //rings.show();
  rings.setBrightness(5);

  //Sets Random Big, mid, and small Ring Color
  bigRingColorNum = 1;
  midRingColorNum = 2;
  smallRingColorNum = 3;
  
  //Big Ring Init
  for(int i = bigRingLow; i <= bigRingHigh; i++){
    if(bigRingColorNum == 1){
      //Red Light
      rings.setPixelColor(i, 0, 255, 0);
    }
    else if(bigRingColorNum == 2){
      //Green Light
      rings.setPixelColor(i, 255, 0, 0);
    }
    else if(bigRingColorNum == 3){
      //Blue Light
      rings.setPixelColor(i, 0, 0, 255);
    }
    else if(bigRingColorNum == 4){
      //Yellow Light
      rings.setPixelColor(i, 255, 255, 0);
    }
    else if(bigRingColorNum == 5){
      //Purple Light
      rings.setPixelColor(i, 0, 130, 130);
    }
   }
  //Mid Ring Init
  for(int i = midRingLow; i <= midRingHigh; i++){
    if(midRingColorNum == 1){
      //Red Light
      rings.setPixelColor(i, 0, 255, 0);
    }
    else if(midRingColorNum == 2){
      //Green Light
      rings.setPixelColor(i, 255, 0, 0);
    }
    else if(midRingColorNum == 3){
      //Blue Light
      rings.setPixelColor(i, 0, 0, 255);
    }
    else if(midRingColorNum == 4){
      //Yellow Light
      rings.setPixelColor(i, 255, 255, 0);
    }
    else if(midRingColorNum == 5){
      //Purple Light
      rings.setPixelColor(i, 0, 130, 130);
    }
   }
   //Small Ring Init
  for(int i = smallRingLow; i <= smallRingHigh; i++){
    if(smallRingColorNum == 1){
      //Red Light
      rings.setPixelColor(i, 0, 255, 0);
    }
    else if(smallRingColorNum == 2){
      //Green Light
      rings.setPixelColor(i, 255, 0, 0);
    }
    else if(smallRingColorNum == 3){
      //Blue Light
      rings.setPixelColor(i, 0, 0, 255);
    }
    else if(smallRingColorNum == 4){
      //Yellow Light
      rings.setPixelColor(i, 255, 255, 0);
    }
    else if(smallRingColorNum == 5){
      //Purple Light
      rings.setPixelColor(i, 0, 130, 130);
    }
  }
}  

void loop() {

  Serial.println(bigRingColorNum);
  Serial.println(midRingColorNum);
  Serial.println(smallRingColorNum);
  
  //Circular Pot Analog Read
  int linearPotADC = analogRead(linearPot);

//Color Change with Circular Pot
  //Big Ring and Top Pot Color Changer
  if (linearPotADC > 5 && linearPotADC < 60){
    bigRingColorNum++;
    for(int i = bigRingLow; i <= bigRingHigh; i++){
      if(bigRingColorNum == 1){
        //Red Light
        rings.setPixelColor(i, 0, 255, 0);
      }
      else if(bigRingColorNum == 2){
        //Green Light
        rings.setPixelColor(i, 255, 0, 0);
      }
      else if(bigRingColorNum == 3){
        //Blue Light
        rings.setPixelColor(i, 0, 0, 255);
      }
      else if(bigRingColorNum == 4){
        //Yellow Light
        rings.setPixelColor(i, 255, 255, 0);
      }
      else if(bigRingColorNum == 5){
        //Purple Light
        rings.setPixelColor(i, 0, 75, 130);
      }
    }
    delay(250);
  }
  if (bigRingColorNum == 5){
      bigRingColorNum = 0;
   }
  
  //Mid Ring and Middle Pot Color Changer
  if (linearPotADC >= 60 && linearPotADC < 130){
    midRingColorNum++;
    for(int i = midRingLow; i <= midRingHigh; i++){
      if(midRingColorNum == 1){
        //Red Light
        rings.setPixelColor(i, 0, 255, 0);
      }
      else if(midRingColorNum == 2){
        //Green Light
        rings.setPixelColor(i, 255, 0, 0);
      }
      else if(midRingColorNum == 3){
        //Blue Light
        rings.setPixelColor(i, 0, 0, 255);
      }
      else if(midRingColorNum == 4){
        //Yellow Light
        rings.setPixelColor(i, 255, 255, 0);
      }
      else if(midRingColorNum == 5){
        //Purple Light
        rings.setPixelColor(i, 0, 75, 130);
      }
    }
    delay(250);
  }
  if (midRingColorNum == 5){
      midRingColorNum = 0;
   }
  
  //Small Ring and Bottom Pot Color Changer
  if (linearPotADC >= 130 && linearPotADC < 1023){ 
    smallRingColorNum++;
    for(int i = smallRingLow; i <= smallRingHigh; i++){
      if(smallRingColorNum == 1){
        //Red Light
        rings.setPixelColor(i, 0, 255, 0);
      }
      else if(smallRingColorNum == 2){
        //Green Light
        rings.setPixelColor(i, 255, 0, 0);
      }
      else if(smallRingColorNum == 3){
        //Blue Light
        rings.setPixelColor(i, 0, 0, 255);
      }
      else if(smallRingColorNum == 4){
        //Yellow Light
        rings.setPixelColor(i, 255, 255, 0);
      }
      else if(smallRingColorNum == 5){
        //Purple Light
        rings.setPixelColor(i, 0, 75, 130);
      }
    }
    delay(250);
  }
  if (smallRingColorNum == 5){
      smallRingColorNum = 0;
   }

  //Win Condition
  if ((bigRingColorNum == midRingColorNum) && (midRingColorNum == smallRingColorNum)){
    //delay(1000);
    smallRingColorNum = 10;
    midRingColorNum = 10;
    bigRingColorNum = 10;
    for(int i = smallRingLow; i <= smallRingHigh; i++){
        //White Light
        rings.setPixelColor(i, 255, 255, 255);
    }
    for(int i = midRingLow; i <= midRingHigh; i++){
        //White Light
        rings.setPixelColor(i, 255, 255, 255);
    }
    for(int i = bigRingLow; i <= bigRingHigh; i++){
        //White Light
        rings.setPixelColor(i, 255, 255, 255);
    }
  }
  
  rings.show();
}

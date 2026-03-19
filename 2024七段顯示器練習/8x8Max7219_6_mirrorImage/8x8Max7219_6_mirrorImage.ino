/*
 12 DataIn 
 11 CLK 
 10 CS

 // 使用迴圈將firstArray的元素以相反的順序賦值給secondArray
for(int i = 0; i < sizeof(firstArray)/sizeof(firstArray[0]); i++) {
    secondArray[i] = firstArray[sizeof(firstArray)/sizeof(firstArray[0]) - 1 - i];
}
 */

#include "LedControl.h"

LedControl lc = LedControl(12, 11, 10, 4);

unsigned long delaytime = 100;
byte buff[8];

byte A[9] = { 0x10, 0x28, 0x44, 0x44, 0x7C, 0x44, 0x44, 0xEE, 0 };
byte C[9] = { 0x3C, 0x42, 0x80, 0x80, 0x80, 0x80, 0x42, 0x3C, 0 };
byte D[9] = { 0xF8, 0x44, 0x42, 0x42, 0x42, 0x42, 0x44, 0xF8, 0 };
byte E[9] = { 0xFE, 0x40, 0x40, 0x40, 0x7C, 0x40, 0x40, 0xFE, 0 };
byte I[9] = { 0xFE, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0xFE, 0 };
byte N[9] = { 0xEE, 0x44, 0x64, 0x74, 0x5C, 0x4C, 0x44, 0xEE, 0 };
byte O[9] = { 0x38, 0x44, 0x82, 0x82, 0x82, 0x82, 0x44, 0x38, 0 };
byte R[9] = { 0xF8, 0x44, 0x44, 0x78, 0x50, 0x48, 0x44, 0xE6, 0 };
byte U[9] = { 0xEE, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x38, 0 };

void mirror(int address, byte character[]) {
  byte rotatedImage[8];
  for (int i = 0; i < 8; i++) {
    rotatedImage[i] = 0;
    for (int j = 0; j < 8; j++) {
      rotatedImage[i] |= ((character[j] >> (7 - i)) & 1) << j;
    }
  }

  byte mirrorImage[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
  for (int i = 0; i < sizeof(rotatedImage) / sizeof(rotatedImage[0]); i++) {
    mirrorImage[i] = rotatedImage[sizeof(rotatedImage) / sizeof(rotatedImage[0]) - 1 - i];
  }


  for (int i = 0; i < 8; i++) {
    lc.setRow(address, i, mirrorImage[i]);
  }
}

void setup() {
  for (int index = 0; index < lc.getDeviceCount(); index++) {
    lc.shutdown(index, false);
    lc.setIntensity(index, 1);
    lc.clearDisplay(index);
  }
}

void loop() {
  mirror(0, R);
}

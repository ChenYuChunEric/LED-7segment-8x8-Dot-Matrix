/*
 12 DataIn 
 11 CLK 
 10 CS
 */

#include "LedControl.h"

LedControl lc = LedControl(12, 11, 10, 4);

unsigned long delaytime = 100;
byte buff[8];

byte A[9] = { 0x10, 0x28, 0x44, 0x44, 0x7C, 0x44, 0x44, 0xEE, 0 };
byte R[9] = { 0xF8, 0x44, 0x44, 0x78, 0x50, 0x48, 0x44, 0xE6, 0 };
byte D[9] = { 0xF8, 0x44, 0x42, 0x42, 0x42, 0x42, 0x44, 0xF8, 0 };
byte U[9] = { 0xEE, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x38, 0 };
byte I[9] = { 0xFE, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0xFE, 0 };
byte N[9] = { 0xEE, 0x44, 0x64, 0x74, 0x5C, 0x4C, 0x44, 0xEE, 0 };
byte O[9] = { 0x7C, 0x82, 0x82, 0x82, 0x82, 0x82, 0x82, 0x7C, 0 };


void rotate180(int address, byte character[]) {
  if (character[8] == 0) {
    for (int j = 0, i = 7; j <= 7, i >= 0; j++, i--) {
      buff[j] = character[i];
    }
    for (int i = 0; i <= 7; i++) {
      character[i] = buff[i];
    }
    character[8] = 1;
  }
  for (int i = 0; i < 8; i++) {
    lc.setColumn(address, i, character[i]);
  }
}

void simplescroll() {
  for (int i = 0; i < 11; i++) {
    rotate180(i, A);
    rotate180(i - 1, R);
    rotate180(i - 2, D);
    rotate180(i - 3, U);
    rotate180(i - 4, I);
    rotate180(i - 5, N);
    rotate180(i - 6, O);
    if (i >= 7) {
      lc.clearDisplay(i - 7);
    }
    delay(500);
  }
  delay(2000);
}

void setup() {
  for (int index = 0; index < lc.getDeviceCount(); index++) {
    lc.shutdown(index, false);
    lc.setIntensity(index, 1);
    lc.clearDisplay(index);
  }
}

void loop() {
  simplescroll();
}

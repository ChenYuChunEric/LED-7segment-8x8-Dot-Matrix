/*
 12 DataIn 
 11 CLK 
 10 CS
 */

#include "LedControl.h"

LedControl lc = LedControl(12, 11, 10, 4);

unsigned long delaytime = 100;  // 捲動速度

byte A[8] = { 0x10, 0x28, 0x44, 0x44, 0x7C, 0x44, 0x44, 0xEE };
byte C[8] = { 0x3C, 0x42, 0x80, 0x80, 0x80, 0x80, 0x42, 0x3C };
byte D[8] = { 0xF8, 0x44, 0x42, 0x42, 0x42, 0x42, 0x44, 0xF8 };
byte E[8] = { 0xFE, 0x40, 0x40, 0x40, 0x7C, 0x40, 0x40, 0xFE };
byte I[8] = { 0xFE, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0xFE };
byte N[8] = { 0xEE, 0x44, 0x64, 0x74, 0x5C, 0x4C, 0x44, 0xEE };
byte O[8] = { 0x38, 0x44, 0x82, 0x82, 0x82, 0x82, 0x44, 0x38 };
byte R[8] = { 0xF8, 0x44, 0x44, 0x78, 0x50, 0x48, 0x44, 0xE6 };
byte U[8] = { 0xEE, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x38 };
byte H[8] = { 0x82, 0x82, 0x82, 0xFE, 0x82, 0x82, 0x82, 0x82 };

void scroll(byte character[]) {
  /* ---------- 字旋轉90度 ---------- */
  byte rotatedImage[16];
  for (int i = 0; i <= 15; i++) {  // 陣列資料設為0
    rotatedImage[i] = 0;
  }
  for (int i = 0; i < 8; i++) {
    rotatedImage[i] = 0;
    for (int j = 0; j < 8; j++) {
      rotatedImage[i] |= ((character[j] >> (7 - i)) & 1) << j;
    }
  }
  /* ---------- 字旋轉90度 ---------- */

  byte rollImage0[16];  // 宣告四個陣列(分別表第0123個LED矩陣)
  byte rollImage1[16];
  byte rollImage2[16];
  byte rollImage3[16];

  for (int i = 0; i <= 15; i++) {  // 全部陣列資料設為0
    rollImage0[i] = 0;
    rollImage1[i] = 0;
    rollImage2[i] = 0;
    rollImage3[i] = 0;
  }

  /* ---------- 跑馬燈捲動 ---------- */
  for (int b = 0; b <= 39; b++) {
    if (b <= 15) {  // panel0
      for (int a = sizeof(rollImage0) / sizeof(rollImage0[0]) - 1; a > 0; a--) {
        rollImage0[a] = rollImage0[a - 1];
      }
      rollImage0[0] = rotatedImage[b];
      for (int i = 0; i < 8; i++) {
        lc.setRow(0, 7 - i, rollImage0[i]);
      }
    }
    if (b >= 8 && b < 24) {
      for (int a = sizeof(rollImage1) / sizeof(rollImage1[0]) - 1; a > 0; a--) {
        rollImage1[a] = rollImage1[a - 1];
      }
      rollImage1[0] = rotatedImage[b - 8];
      for (int i = 0; i < 8; i++) {
        lc.setRow(1, 7 - i, rollImage1[i]);
      }
    }
    if (b >= 16 && b < 32) {
      for (int a = sizeof(rollImage2) / sizeof(rollImage2[0]) - 1; a > 0; a--) {
        rollImage2[a] = rollImage2[a - 1];
      }
      rollImage2[0] = rotatedImage[b - 16];
      for (int i = 0; i < 8; i++) {
        lc.setRow(2, 7 - i, rollImage2[i]);
      }
    }
    if (b >= 24 && b < 40) {
      for (int a = sizeof(rollImage3) / sizeof(rollImage3[0]) - 1; a > 0; a--) {
        rollImage3[a] = rollImage3[a - 1];
      }
      rollImage3[0] = rotatedImage[b - 24];
      for (int i = 0; i < 8; i++) {
        lc.setRow(3, 7 - i, rollImage3[i]);
      }
    }
    delay(delaytime);
  }
  /* ---------- 跑馬燈捲動 ---------- */
}

void setup() {
  for (int index = 0; index < lc.getDeviceCount(); index++) {
    lc.shutdown(index, false);
    lc.setIntensity(index, 1);
    lc.clearDisplay(index);
  }
}

void loop() {
  scroll(H);
}

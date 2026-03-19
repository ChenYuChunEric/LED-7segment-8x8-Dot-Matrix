#include <Arduino.h>
#include <U8g2lib.h>

U8G2_MAX7219_32X8_F_4W_SW_SPI u8g2(U8G2_R1, /* clock=*/D6, /* data=*/D7, /* cs=*/D5, /* dc=*/U8X8_PIN_NONE, /* reset=*/U8X8_PIN_NONE);

String number = "Find Me If You Can :)";
int delaytime = 50;
int length = number.length();

void setup() {
  Serial.begin(115200);
  u8g2.begin();
  Serial.println(length);
}

void loop() {
  u8g2.setFont(u8g2_font_amstrad_cpc_extended_8f);
  for (int i = 8; i >= -(length * 8 + 32); i--) {
    u8g2.clearBuffer();
    u8g2.setCursor(i, 8);
    u8g2.print(number);
    if (i <= 0 && i >= -(length * 8 + 32)) {
      u8g2.setCursor(i + 8, 16);
      u8g2.print(number);
    }
    if (i <= -8 && i >= -(length * 8 + 32)) {
      u8g2.setCursor(i + 16, 24);
      u8g2.print(number);
    }
    if (i <= -16 && i >= -(length * 8 + 32)) {
      u8g2.setCursor(i + 24, 32);
      u8g2.print(number);
    }
    u8g2.sendBuffer();
    delay(delaytime);
  }
}

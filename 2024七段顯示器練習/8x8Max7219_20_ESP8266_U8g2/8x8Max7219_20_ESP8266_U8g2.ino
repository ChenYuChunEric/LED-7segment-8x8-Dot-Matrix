#include <Arduino.h>
#include <U8g2lib.h>

U8G2_MAX7219_32X8_F_4W_SW_SPI u8g2(U8G2_R1, /* clock=*/D6, /* data=*/D7, /* cs=*/D5, /* dc=*/U8X8_PIN_NONE, /* reset=*/U8X8_PIN_NONE);

char number[] = "ABCDE";
void setup(void) {
  u8g2.begin();
}

void loop(void) {
  u8g2.clearBuffer();                               // clear the internal memory
  u8g2.setFont(u8g2_font_amstrad_cpc_extended_8f);  // choose a suitable font
  int j = 0;
  for (int i = 32; i >= 0; i -= 8) {
    u8g2.setCursor(0, i);
    u8g2.print(number[j]);
    j++;
  }
  u8g2.sendBuffer();
}

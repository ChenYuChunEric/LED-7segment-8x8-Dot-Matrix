int dataPin = 5;  // Data pin (DS腳位)
int latchPin = 6;  // Latch pin (STCP腳位)
int clockPin = 7; // Clock pin (SHCP腳位)
/*
byte leds = 0;    // 亮燈的LED數量
void setup() 
{
  // Set all the pins of 74HC595 as OUTPUT
  pinMode(latchPin, OUTPUT);
  pinMode(dataPin, OUTPUT);  
  pinMode(clockPin, OUTPUT);
}

void loop() 
{
  leds = 0; // 一開始燈全滅，所以設為0
  updateShiftRegister();  //進行送資料的副程式
  delay(500);
  for (int i = 0; i < 8; i++) //依序亮燈
  {
    bitSet(leds, i);    // 經由多少燈要亮的i，換算成10進位，並把結果交給leds
    updateShiftRegister(); //進行送資料的副程式
    delay(100);
  }
}

void updateShiftRegister()
{
   digitalWrite(latchPin, LOW);
   shiftOut(dataPin, clockPin, LSBFIRST, leds);
   digitalWrite(latchPin, HIGH);
}
*/
void setup() 
{
  // Set all the pins of 74HC595 as OUTPUT
  pinMode(latchPin, OUTPUT);
  pinMode(dataPin, OUTPUT);  
  pinMode(clockPin, OUTPUT);
}

void loop() 
{
  digitalWrite(latchPin, LOW);  // 送資料前要先把 latchPin 設成低電位
  shiftOut(dataPin, clockPin, LSBFIRST, 170);  //送出資料，170就是2進位的10101010
  digitalWrite(latchPin, HIGH); // 送完資料後要把 latchPin 設成高電位
  delay(300);
  digitalWrite(latchPin, LOW);
  shiftOut(dataPin, clockPin, LSBFIRST, 85);  //85就是2進位的01010101
  digitalWrite(latchPin, HIGH);
  delay(300);
}

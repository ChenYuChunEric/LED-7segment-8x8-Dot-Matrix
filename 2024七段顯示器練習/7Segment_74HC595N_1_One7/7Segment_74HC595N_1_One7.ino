/* ---------- 5611AH ---------   ---------- 74HC595N ----------

        g  f  n  a  b                    -----   -----
        |  |  |  |  |                Q1--|1  |___| 16|--VCC  5C            
  -------------------------          Q2--|2        15|--Q0                 
  |      -----------      |          Q3--|3        14|--DS   Data Q7'      
  |     |    a    |       |          Q4--|4        13|--OE   GND           OE，输出使能控制脚，它是低电才使能输出，所以接GND
  |      -----------      |          Q5--|5        12|--STCP Latch         RCK（STCP），存储寄存器时钟输入引脚。上升沿时，数据从移位寄存器转存到存储寄存器。
  |  -----         -----  |          Q6--|6        11|--SHCP Clock         SCK（SHCP），移位寄存器时钟引脚，上升沿时，移位寄存器中的bit 数据整体后移，并接受新的bit（从SER输入）
  |  |   |         |   |  |          Q7--|7        10|--MR   5V            MR，低电平时，清空移位寄存器中已有的bit数据，一般不用，接高电平即可
  |  | f |         | b |  |         GND--|8         9|--Q7'  DS'
  |  |   |         |   |  |              -------------
  |  -----         -----  |
  |      -----------      |      ---------- 74HC595N ----------
  |      |    g    |      |      
  |      -----------      |      shiftOut(dataPin, clockPin, bitOrder, value)
  |  -----         -----  |      dataPin: the pin on which to output each bit. Allowed data types: int.
  |  |   |         |   |  |      clockPin: the pin to toggle once the dataPin has been set to the correct value. Allowed data types: int.
  |  | e |         | c |  |      bitOrder: which order to shift out the bits; either MSBFIRST or LSBFIRST. (Most Significant Bit First, or, Least Significant Bit First).
  |  |   |         |   |  |      value: the data to shift out. Allowed data types: byte.
  |  -----         -----  |      
  |      -----------      |      0X00      --> 16進制
  |      |    d    |      |      B00000000 -->  2進制
  |      -----------   dp |      Convert:  https://www.convertworld.com/zh-hant/numerals/hexadecimal.html
  -------------------------
        |  |  |  |  |
        e  d  n  c  p

---------- 5611AH ---------*/
                //    BIN          number   DEC    HEX
int number[10] = { B01100000,   //   1       96    0X60
                   B11011010,   //   2      218    0XDA
                   B11110010,   //   3      242    0XF2
                   B01100110,   //   4      102    0X66
                   B10110110,   //   5      182    0XB6
                   B10111110,   //   6      190    0XBE
                   B11100000,   //   7      224    0XE0
                   B11111110,   //   8      254    0XFE
                   B11110110,   //   9      246    0XF6
                   B00000001 }; //  dot       1    0X01

int latchpin = 4;  // LOW 開放寫資料 HIGH 輸出資料
int clockpin = 3;  // 資料打入74hc595n中
int datapin = 2;   // 資料來源

void setup() {
  pinMode(datapin, OUTPUT);
  pinMode(clockpin, OUTPUT);
  pinMode(latchpin, OUTPUT);
}

void loop() {
  for (int i = 0; i < 10; i++) {
    digitalWrite(latchpin, 0);
    shiftOut(datapin, clockpin, LSBFIRST, number[i]);
    digitalWrite(latchpin, 1);
    delay(1000);
  }
}
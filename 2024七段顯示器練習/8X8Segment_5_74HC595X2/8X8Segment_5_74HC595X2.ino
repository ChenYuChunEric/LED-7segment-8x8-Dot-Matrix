/* ---------- 1588BS ----------        ---------- 74HC595N ----------

  C1 C2 C3 C4 C5 C6 C7 C8         |         -----   -----
  C8 C7 R2 C1 R4 C6 C4 R1         |     Q1--|1  |___| 16|--VCC  5C
   |  |  |  |  |  |  |  |         |     Q2--|2        15|--Q0
   ---------------------          |     Q3--|3        14|--DS   Data   Q7'
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R1    |     Q4--|4        13|--OE   GND           OE，输出使能控制脚，它是低电才使能输出，所以接GND
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R2    |     Q5--|5        12|--STCP Latch  同步   RCK（STCP），存储寄存器时钟输入引脚。上升沿时，数据从移位寄存器转存到存储寄存器。
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R3    |     Q6--|6        11|--SHCP Clock  同步   SCK（SHCP），移位寄存器时钟引脚，上升沿时，移位寄存器中的bit 数据整体后移，并接受新的bit（从SER输入）
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R4    |     Q7--|7        10|--MR   5V            MR，低电平时，清空移位寄存器中已有的bit数据，一般不用，接高电平即可
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R5    |    GND--|8         9|--Q7'  DS'
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R6    |         -------------
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R7    |     shiftOut(dataPin, clockPin, bitOrder, value)
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R8    |     dataPin: the pin on which to output each bit. Allowed data types: int.
   ---------------------          |     clockPin: the pin to toggle once the dataPin has been set to the correct value. Allowed data types: int.
   |  |  |  |  |  |  |  |         |     bitOrder: which order to shift out the bits; either MSBFIRST or LSBFIRST. (Most Significant Bit First, or, Least Significant Bit First).
  R5 R7 C2 C3 R8 C5 R6 R3         |     value: the data to shift out. Allowed data types: byte.
                                  |     latchpin = 4;  // LOW 開放寫資料 HIGH 輸出資料
                                  |     clockpin = 3;  // 資料打入74hc595n中
                                  |     datapin = 2;   // 資料來源
                                  |     Convert:  https://www.convertworld.com/zh-hant/numerals/hexadecimal.html

R1 = Q0,  R2 = Q1,  R3 = Q2,  R4 = Q3,  R5 = Q4 , R6 = Q5,  R7 = Q6,  R8 = Q7   5V
C1 = Q0', C2 = Q1', C3 = Q2', C4 = Q3', C5 = Q4', C6 = Q5', C7 = Q6', C8 = Q7'  GND

---------- 1588BS ---------- */

int dataPin = 2;
int clockPin = 3;
int latchPin = 4;

int Line[] = { B10011001,          // 運用Row來掃描Column，當Row為1而Column為0時LED亮
               B00000000,          // 故呈現圖案為0值區塊
               B00000000,
               B00000000,
               B10000001,
               B11000011,
               B11100111,
               B11111111,

               B10000000,
               B01000000,
               B00100000,
               B00010000,
               B00001000,
               B00000100,
               B00000010,
               B00000001 };

void setup() {
  Serial.begin(115200);
  pinMode(dataPin, OUTPUT);
  pinMode(clockPin, OUTPUT);
  pinMode(latchPin, OUTPUT);
  digitalWrite(latchPin, 0);
  shiftOut(dataPin, clockPin, LSBFIRST, 255);  // 先進 給C
  shiftOut(dataPin, clockPin, LSBFIRST, 0);    // 後進 給R
  digitalWrite(latchPin, 1);
}

void loop() {
  for (int i = 0; i <= 7; i++) {
    digitalWrite(latchPin, 0);
    shiftOut(dataPin, clockPin, LSBFIRST, Line[i]);
    shiftOut(dataPin, clockPin, LSBFIRST, Line[i + 8]);
    digitalWrite(latchPin, 1);
  }
}

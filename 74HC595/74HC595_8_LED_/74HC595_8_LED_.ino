//74HC595與8顆LED燈，Q0~Q7分別對應1~8顆，0~255
//DS=2(data)、ST_CP=4(latch)、SH_CP=6(clock)
//使用陣列[]和B可使2進位直接轉換成10進位
//輸入資料前要先把latch設成LOW，輸入完畢後轉為HIGH
//shiftOut(dataPin, clockPin, LSBFIRST, 數字);
//LSBFIRST由右至左、MSBFIRST由左至右

int datapin = 2;
int latchpin = 4;
int clockpin = 6;

int number[] ={B00000000,
               B00000001,
               B10000001,
               B10000011,
               B11000011,
               B11000111,
               B11100111,
               B11101111,
               B11111111};

void setup() {
  pinMode(datapin,OUTPUT);
  pinMode(latchpin,OUTPUT);
  pinMode(clockpin,OUTPUT);
  digitalWrite(datapin,0);
  digitalWrite(latchpin,0);
  digitalWrite(clockpin,0);
}

void loop() {
  for(int i=0;i<9;i++){
    digitalWrite(latchpin,0);
    shiftOut(datapin, clockpin, MSBFIRST, number[i]);
    digitalWrite(latchpin,1);
    delay(500);
  }
}

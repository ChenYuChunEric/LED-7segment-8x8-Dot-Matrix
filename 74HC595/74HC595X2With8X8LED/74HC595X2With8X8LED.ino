//74HC595與8X8=64LED燈，L1~L8=第一顆(接Q7')、C1~C8=第二顆(被Q7'接DS)
//使用shiftOut(dataPin, clockPin, LSBFIRST, 數字)要使用兩次，且會先給第二顆8位元，再給第一顆8位元
//DS=2(data)第一顆(Q7')、ST_CP=4(latch)第二顆也接一樣、SH_CP=6(clock)第二顆也接一樣
//使用陣列[]和B可使2進位直接轉換成10進位、0x可改16進位
//輸入資料前要先把latch設成LOW，輸入完畢後轉為HIGH
//LSBFIRST由右至左、MSBFIRST由左至右(Most Significant Bit First, or, Least Significant Bit First)
//愛心圖形

int datapin = 2;
int latchpin = 4;
int clockpin = 6;

int Line[] ={B10011001,
             B00000000,
             B00000000,
             B00000000,
             B10000001,
             B11000011,
             B11100111,
             B11111111,
             
             B00000001,
             B00000010,
             B00000100,
             B00001000,
             B00010000,
             B00100000,
             B01000000,
             B10000000};
             

void setup() {
  pinMode(datapin,OUTPUT);
  pinMode(latchpin,OUTPUT);
  pinMode(clockpin,OUTPUT);
  digitalWrite(datapin,0);
  digitalWrite(latchpin,0);
  digitalWrite(clockpin,0);
}

void loop() {
  for(int i =0;i<8;i++){
    digitalWrite(latchpin,0);
    shiftOut(datapin, clockpin, LSBFIRST, Line[i]);
    shiftOut(datapin, clockpin, LSBFIRST, Line[i+8]);
    digitalWrite(latchpin,1);
  }
}

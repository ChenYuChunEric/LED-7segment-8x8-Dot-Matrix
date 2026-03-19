//0~4腳位為HIGH不亮，LOW亮
//a~h腳位為HIGH亮，LOW不亮
//0=2,1=3,2=4,3=5;a=6,b=7,c=8,d=9,e=10,f=11,g=12,dot=13
//pin用於指示腳位
//numberpattern[10][8]矩陣為七段顯示器數字圖形
//c(Column),r(Row)為判別矩陣之直(行)橫(列)
//number()函式為選擇數字
//n0,n1,n2,n3代表個位十位百位千位

int pin;
int n0,n1,n2,n3;
int c,r;
int t;

char numberpattern[10][8]{  //[c][r]
  {1,1,1,1,1,1,0,0},   //0
  {0,1,1,0,0,0,0,0},   //1
  {1,1,0,1,1,0,1,0},   //2
  {1,1,1,1,0,0,1,0},   //3
  {0,1,1,0,0,1,1,0},   //4
  {1,0,1,1,0,1,1,0},   //5
  {1,0,1,1,1,1,1,0},   //6
  {1,1,1,0,0,0,0,0},   //7
  {1,1,1,1,1,1,1,0},   //8
  {1,1,1,1,0,1,1,0},   //9
};

void number(){
  if(c == 0){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[0][r]);
      pin++;
    }
  }
  if(c == 1){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[1][r]);
      pin++;
    }
  }
  if(c == 2){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[2][r]);
      pin++;
    }
  }
  if(c == 3){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[3][r]);
      pin++;
    }
  }
  if(c == 4){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[4][r]);
      pin++;
    }
  }
  if(c == 5){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[5][r]);
      pin++;
    }
  }
  if(c == 6){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[6][r]);
      pin++;
    }
  }
  if(c == 7){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[7][r]);
      pin++;
    }
  }
  if(c == 8){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[8][r]);
      pin++;
    }
  }
  if(c == 9){
    pin=6;
    for(r=0;r<=8;r++){
      digitalWrite(pin,numberpattern[9][r]);
      pin++;
    }
  }
}

void setup() {
  Serial.begin(9600);
  for(pin=2;pin<14;pin++){
    pinMode(pin,OUTPUT);
    digitalWrite(pin,HIGH);
  }
}

void loop() {
  t = 10000;
  while(n0>=0){
    n0=t%10;
    n1=t/10%10;
    n2=t/100%10;
    n3=t/1000%10;
    for(int a=1;a<=125;a++){
      if(n0>=0){
        digitalWrite(2,LOW);
        c= n0;
        number();
        delay(1);
        for(pin=2;pin<14;pin++){
          pinMode(pin,OUTPUT);
          digitalWrite(pin,HIGH);
        }
        delay(1);
      }
      if(n1>=0){
        digitalWrite(3,LOW);
        c= n1;
        number();
        delay(1);
        for(pin=2;pin<14;pin++){
          pinMode(pin,OUTPUT);
          digitalWrite(pin,HIGH);
        }
        delay(1);
      }
      if(n2>=0){
        digitalWrite(4,LOW);
        c =n2;
        number();
        delay(1);
        for(pin=2;pin<14;pin++){
          pinMode(pin,OUTPUT);
          digitalWrite(pin,HIGH);
        }
        delay(1);
      }
      if(n3>=0){
        digitalWrite(5,LOW);
        c =n3;
        number();
        delay(1);
        for(pin=2;pin<14;pin++){
          pinMode(pin,OUTPUT);
          digitalWrite(pin,HIGH);
        }
        delay(1);
      }
    }
    t--;
  }
}

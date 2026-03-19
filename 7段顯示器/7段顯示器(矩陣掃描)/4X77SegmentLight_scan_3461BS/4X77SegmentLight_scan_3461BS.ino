//0~4腳位為LOW不亮，HIGH亮
//a~h腳位為LOW亮，HIGH不亮
//0=2,1=3,2=4,3=5;a=6,b=7,c=8,d=9,e=10,f=11,g=12,h=13

int pinmode;
int digitalwrite;
int i,c,r,t,j;

char numberpattern[10][8]{
  {0,0,0,0,0,0,1,1},   //0
  {1,0,0,1,1,1,1,1},   //1
  {0,0,1,0,0,1,0,1},   //2
  {0,0,0,0,1,1,0,1},   //3
  {1,0,0,1,1,0,0,1},   //4
  {0,1,0,0,1,0,0,1},   //5
  {0,1,0,0,0,0,0,1},   //6
  {0,0,0,1,1,1,1,1},   //7
  {0,0,0,0,0,0,0,1},   //8
  {0,0,0,0,1,0,0,1},   //9
};

void setup() {
  Serial.begin(9600);
  for(pinmode=2;pinmode<14;pinmode++){
    pinMode(pinmode,OUTPUT);
  }
  for(digitalwrite=2;digitalwrite<14;digitalwrite++){
    digitalWrite(digitalwrite,LOW);
  }
}

void loop() {
  digitalWrite(2,1);
  for(int r=0;r<10;r++){
    i =6;
    for(int c=0;c<8;c++){
      digitalWrite(i,numberpattern[r][c]);
      i++;
    }
    delay(1000);
  }
}

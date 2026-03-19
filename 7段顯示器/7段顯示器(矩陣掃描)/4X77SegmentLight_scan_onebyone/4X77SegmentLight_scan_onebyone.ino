//0~4腳位為HIGH不亮，LOW亮
//a~h腳位為HIGH亮，LOW不亮
//0=2,1=3,2=4,3=5;a=6,b=7,c=8,d=9,e=10,f=11,g=12,h=13

int pinmode;
int digitalwrite;
int i,c,r,t,j;

char numberpattern[10][8]{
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

void setup() {
  Serial.begin(9600);
  for(pinmode=2;pinmode<14;pinmode++){
    pinMode(pinmode,OUTPUT);
  }
  for(digitalwrite=2;digitalwrite<14;digitalwrite++){
    digitalWrite(digitalwrite,HIGH);
  }
}

void loop() {
  for(int a=2;a<6;a++){
    digitalWrite(a,LOW);
    for(r=0;r<10;r++){
       i=6;
       for(c=0;c<=8;c++){
         digitalWrite(i,numberpattern[r][c]);
         i++;
       }
     delay(1000);
     }
     digitalWrite(a,HIGH);
     delay(2000);
    }
}

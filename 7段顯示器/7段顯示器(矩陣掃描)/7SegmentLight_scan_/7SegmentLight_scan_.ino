int i,j,c,r;
                     //HIGH,LOW mode
byte light[10][8] = {{1,1,1,0,1,1,1,0},   //0
                     {0,1,1,0,0,0,0,0},   //1
                     {1,1,0,0,1,1,0,1},   //2
                     {1,1,1,0,1,0,0,1},   //3
                     {0,1,1,0,0,0,1,1},   //4
                     {1,0,1,0,1,0,1,1},   //5
                     {0,0,1,0,1,1,1,1},   //6
                     {1,1,1,0,0,0,0,0},   //7
                     {1,1,1,0,1,1,1,1},   //8
                     {1,1,1,0,0,0,1,1}};  //9
                   

void setup() {
  Serial.begin(9600);
  pinMode(2,OUTPUT);
  pinMode(3,OUTPUT);
  pinMode(4,OUTPUT);
  pinMode(5,OUTPUT);
  pinMode(6,OUTPUT);
  pinMode(7,OUTPUT);
  pinMode(8,OUTPUT);
  pinMode(9,OUTPUT);
  digitalWrite(2,LOW);//A
  digitalWrite(3,LOW);//B
  digitalWrite(4,LOW);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,LOW);//D
  digitalWrite(7,LOW);//E
  digitalWrite(8,LOW);//F
  digitalWrite(9,LOW);//G

}

void loop() {
  for(r=0;r<10;r++){
    i =2;
    for(c=0;c<8;c++){
      digitalWrite(i,light[r][c]);
      i++;
      delay(20);
    }
    delay(2000);
  }
}

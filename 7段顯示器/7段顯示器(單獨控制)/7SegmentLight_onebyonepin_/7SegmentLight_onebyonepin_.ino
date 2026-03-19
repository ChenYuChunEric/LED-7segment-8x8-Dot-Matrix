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

void zero(){
  digitalWrite(2,HIGH);//A
  digitalWrite(3,HIGH);//B
  digitalWrite(4,HIGH);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,HIGH);//D
  digitalWrite(7,HIGH);//E
  digitalWrite(8,HIGH);//F
  digitalWrite(9,LOW);//G
}

void one(){
  digitalWrite(2,LOW);//A
  digitalWrite(3,HIGH);//B
  digitalWrite(4,HIGH);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,LOW);//D
  digitalWrite(7,LOW);//E
  digitalWrite(8,LOW);//F
  digitalWrite(9,LOW);//G
}

void two(){
  digitalWrite(2,HIGH);//A
  digitalWrite(3,HIGH);//B
  digitalWrite(4,LOW);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,HIGH);//D
  digitalWrite(7,HIGH);//E
  digitalWrite(8,LOW);//F
  digitalWrite(9,HIGH);//G
}

void three(){
  digitalWrite(2,HIGH);//A
  digitalWrite(3,HIGH);//B
  digitalWrite(4,HIGH);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,HIGH);//D
  digitalWrite(7,LOW);//E
  digitalWrite(8,LOW);//F
  digitalWrite(9,HIGH);//G
}

void four(){
  digitalWrite(2,LOW);//A
  digitalWrite(3,HIGH);//B
  digitalWrite(4,HIGH);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,LOW);//D
  digitalWrite(7,LOW);//E
  digitalWrite(8,HIGH);//F
  digitalWrite(9,HIGH);//G
}

void five(){
  digitalWrite(2,HIGH);//A
  digitalWrite(3,LOW);//B
  digitalWrite(4,HIGH);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,HIGH);//D
  digitalWrite(7,LOW);//E
  digitalWrite(8,HIGH);//F
  digitalWrite(9,HIGH);//G
}

void six(){
  digitalWrite(2,LOW);//A
  digitalWrite(3,LOW);//B
  digitalWrite(4,HIGH);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,HIGH);//D
  digitalWrite(7,HIGH);//E
  digitalWrite(8,HIGH);//F
  digitalWrite(9,HIGH);//G
}

void seven(){
  digitalWrite(2,HIGH);//A
  digitalWrite(3,HIGH);//B
  digitalWrite(4,HIGH);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,LOW);//D
  digitalWrite(7,LOW);//E
  digitalWrite(8,LOW);//F
  digitalWrite(9,LOW);//G
}

void eight(){
  digitalWrite(2,HIGH);//A
  digitalWrite(3,HIGH);//B
  digitalWrite(4,HIGH);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,HIGH);//D
  digitalWrite(7,HIGH);//E
  digitalWrite(8,HIGH);//F
  digitalWrite(9,HIGH);//G
}

void nine(){
  digitalWrite(2,HIGH);//A
  digitalWrite(3,HIGH);//B
  digitalWrite(4,HIGH);//C
  digitalWrite(5,LOW);//DP
  digitalWrite(6,LOW);//D
  digitalWrite(7,LOW);//E
  digitalWrite(8,HIGH);//F
  digitalWrite(9,HIGH);//G
}

void loop() {
  zero();
  delay(2000);
  one();
  delay(2000);
  two();
  delay(2000);
  three();
  delay(2000);
  four();
  delay(2000);
  five();
  delay(2000);
  six();
  delay(2000);
  seven();
  delay(2000);
  eight();
  delay(2000);
  nine();
  delay(2000);
}

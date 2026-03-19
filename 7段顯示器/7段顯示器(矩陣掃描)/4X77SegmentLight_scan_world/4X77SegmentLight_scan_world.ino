int i=0,r=0,c=0;
char number[10][7] = {{0,1,1,1,1,1,1}, //0
                      {0,0,0,0,1,1,0}, //1
                      {1,0,1,1,0,1,1}, //2
                      {1,0,0,1,1,1,1}, //3
                      {1,1,0,0,1,1,0}, //4
                      {1,1,0,1,1,0,1}, //5
                      {1,1,1,1,1,0,0}, //6
                      {0,0,0,0,1,1,1}, //7
                      {1,1,1,1,1,1,1}, //8
                      {1,1,0,0,1,1,1}  //9
                      };
char world[4][7] = {{0,1,1,1,0,0,0}, //L
                    {0,1,1,1,1,1,1}, //O
                    {0,1,1,1,1,1,0}, //V
                    {1,1,1,1,0,0,1}  //E
                    };

void setup() {
  Serial.begin(9600);
  pinMode(8,OUTPUT); //A
  pinMode(7,OUTPUT); //B
  pinMode(6,OUTPUT); //C
  pinMode(5,OUTPUT); //D
  pinMode(4,OUTPUT); //E
  pinMode(3,OUTPUT); //F
  pinMode(2,OUTPUT); //G
  pinMode(10,OUTPUT); //D1左4
  pinMode(11,OUTPUT); //D2左3
  pinMode(12,OUTPUT); //D3左2
  pinMode(13,OUTPUT); //D4左1
  digitalWrite(2,0);
  digitalWrite(3,0);
  digitalWrite(4,0);
  digitalWrite(5,0);
  digitalWrite(6,0);
  digitalWrite(7,0);
  digitalWrite(8,0);
  digitalWrite(9,0);
  digitalWrite(10,1);
  digitalWrite(11,1);
  digitalWrite(12,1);
  digitalWrite(13,1);
}

void loop() {
  
  digitalWrite(13,0);
  for(r=0;r<10;r++){
     i =2;
     for(c=0;c<8;c++){
       digitalWrite(i,world[0][c]);
       i++;
     }
   }
   delay(500);
   digitalWrite(13,1);

   digitalWrite(12,0);
   for(r=0;r<10;r++){
     i =2;
     for(c=0;c<8;c++){
       digitalWrite(i,world[1][c]);
       i++;
     }
   }
   delay(500);
   digitalWrite(12,1);

   digitalWrite(11,0);
   for(r=0;r<10;r++){
     i =2;
     for(c=0;c<8;c++){
       digitalWrite(i,world[2][c]);
       i++;
     }
   }
   delay(500);
   digitalWrite(11,1);

   digitalWrite(10,0);
   for(r=0;r<10;r++){
     i =2;
     for(c=0;c<8;c++){
       digitalWrite(i,world[3][c]);
       i++;
     }
   }
   delay(500);
   digitalWrite(10,1);
}

/* ---------- 1588BS ----------

  C1 C2 C3 C4 C5 C6 C7 C8
  C8 C7 R2 C1 R4 C6 C4 R1
   |  |  |  |  |  |  |  | 
   ---------------------
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R1
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R2
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R3
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R4
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R5
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R6
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R7
   |◎ ◎ ◎ ◎ ◎ ◎ ◎ ◎|    R8
   ---------------------
   |  |  |  |  |  |  |  |
  R5 R7 C2 C3 R8 C5 R6 R3 

R1 = 2,  R2 = 3,  R3 = 4,  R4 = 5,  R5 = 6 , R6 = 7,  R7 = 8,  R8 = 9   5V
C1 = 10, C2 = 11, C3 = 12, C4 = 13, C5 = A0, C6 = A1, C7 = A2, C8 = A3  GND

---------- 1588BS ---------- */

int Rline[8] = { 2, 3, 4, 5, 6, 7, 8, 9 };
int Cline[8] = { 10, 11, 12, 13, 14, 15, 16, 17 };

void setup() {
  for (int i = 0; i < 8; i++) {
    pinMode(Rline[i], OUTPUT);
    digitalWrite(Rline[i], 0);
  }
  for (int i = 0; i < 8; i++) {
    pinMode(Cline[i], OUTPUT);
    digitalWrite(Cline[i], 1);
  }
}

void loop() {
  for (int i = 0; i < 8; i++) {
    digitalWrite(Rline[i], 1);
    for (int j = 0; j < 8; j++) {
      digitalWrite(Cline[j], 0);
      delay(100);
      digitalWrite(Cline[j], 1);
    }
    digitalWrite(Rline[i], 0);
  }

  for (int i = 0; i < 8; i++) {
    digitalWrite(Cline[i], 0);
    for (int j = 0; j < 8; j++) {
      digitalWrite(Rline[j], 1);
      delay(100);
      digitalWrite(Rline[j], 0);
    }
    digitalWrite(Cline[i], 1);
  }
}

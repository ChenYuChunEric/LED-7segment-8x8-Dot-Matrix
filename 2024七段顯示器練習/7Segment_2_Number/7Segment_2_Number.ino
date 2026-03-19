/* ---------- 5611AH ---------

        g  f  n  a  b
        |  |  |  |  |
  -------------------------
  |      -----------      | 
  |     |    a    |       |
  |      -----------      |
  |  -----         -----  |
  |  |   |         |   |  |
  |  | f |         | b |  |
  |  |   |         |   |  |
  |  -----         -----  |
  |      -----------      |
  |      |    g    |      |
  |      -----------      |
  |  -----         -----  |
  |  |   |         |   |  |
  |  | e |         | c |  |
  |  |   |         |   |  |
  |  -----         -----  |
  |      -----------      |
  |      |    d    |      |
  |      -----------   dp |
  -------------------------
        |  |  |  |  |
        e  d  n  c  p

---------- 5611AH ---------*/

void setup() {
  pinMode(2, OUTPUT);  // A
  pinMode(3, OUTPUT);  // B
  pinMode(4, OUTPUT);  // C
  pinMode(5, OUTPUT);  // D
  pinMode(6, OUTPUT);  // E
  pinMode(7, OUTPUT);  // F
  pinMode(8, OUTPUT);  // G
  pinMode(9, OUTPUT);  // DOT
  digitalWrite(2, 0);  // A
  digitalWrite(3, 0);  // B
  digitalWrite(4, 0);  // C
  digitalWrite(5, 0);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 0);  // G
  digitalWrite(9, 0);  // DOT
}

void loop() {
  one();
  delay(1000);
  two();
  delay(1000);
  three();
  delay(1000);
  four();
  delay(1000);
  five();
  delay(1000);
  six();
  delay(1000);
  seven();
  delay(1000);
  eight();
  delay(1000);
  nine();
  delay(1000);
  zero();
  delay(1000);
  dot();
  delay(1000);
}

void zero() {
  // 0
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 1);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 0);  // G
  digitalWrite(9, 0);  // DOT
}

void one() {
  // 1
  digitalWrite(2, 0);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 0);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 0);  // G
  digitalWrite(9, 0);  // DOT
}

void two() {
  // 2
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 0);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 1);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT
}

void three() {
  // 3
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT
}

void four() {
  // 4
  digitalWrite(2, 0);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 0);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT
}

void five() {
  // 5
  digitalWrite(2, 1);  // A
  digitalWrite(3, 0);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT
}

void six() {
  // 6
  digitalWrite(2, 1);  // A
  digitalWrite(3, 0);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 1);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT
}

void seven() {
  // 7
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 0);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 0);  // G
  digitalWrite(9, 0);  // DOT
}

void eight() {
  // 8
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 1);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT
}

void nine() {
  // 9
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT
}

void dot() {
  // DOT
  digitalWrite(2, 0);  // A
  digitalWrite(3, 0);  // B
  digitalWrite(4, 0);  // C
  digitalWrite(5, 0);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 0);  // G
  digitalWrite(9, 1);  // DOT
}
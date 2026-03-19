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
  for (int i = 2; i < 10; i++) {
    pinMode(i, OUTPUT);
  }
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
  number(0, 1, 1, 0, 0, 0, 0, 0);  // 1
  delay(1000);
  number(1, 1, 0, 1, 1, 0, 1, 0);  // 2
  delay(1000);
  number(1, 1, 1, 1, 0, 0, 1, 0);  // 3
  delay(1000);
  number(0, 1, 1, 0, 0, 1, 1, 0);  // 4
  delay(1000);
  number(1, 0, 1, 1, 0, 1, 1, 0);  // 5
  delay(1000);
  number(1, 0, 1, 1, 1, 1, 1, 0);  // 6
  delay(1000);
  number(1, 1, 1, 0, 0, 0, 0, 0);  // 7
  delay(1000);
  number(1, 1, 1, 1, 1, 1, 1, 0);  // 8
  delay(1000);
  number(1, 1, 1, 1, 0, 1, 1, 0);  // 9
  delay(1000);
  number(1, 1, 1, 1, 1, 1, 0, 0);  // 0
  delay(1000);
  number(0, 0, 0, 0, 0, 0, 0, 1);  // dot
  delay(1000);
}

void number(int a, int b, int c, int d, int e, int f, int g, int dot) {
  digitalWrite(2, a);    // A
  digitalWrite(3, b);    // B
  digitalWrite(4, c);    // C
  digitalWrite(5, d);    // D
  digitalWrite(6, e);    // E
  digitalWrite(7, f);    // F
  digitalWrite(8, g);    // G
  digitalWrite(9, dot);  // DOT
}
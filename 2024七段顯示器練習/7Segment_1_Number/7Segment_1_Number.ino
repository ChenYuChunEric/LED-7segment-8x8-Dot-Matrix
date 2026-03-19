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
  // 0
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 1);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 0);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // 1
  digitalWrite(2, 0);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 0);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 0);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // 2
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 0);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 1);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // 3
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // 4
  digitalWrite(2, 0);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 0);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // 5
  digitalWrite(2, 1);  // A
  digitalWrite(3, 0);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // 6
  digitalWrite(2, 1);  // A
  digitalWrite(3, 0);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 1);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // 7
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 0);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 0);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // 8
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 1);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // 9
  digitalWrite(2, 1);  // A
  digitalWrite(3, 1);  // B
  digitalWrite(4, 1);  // C
  digitalWrite(5, 1);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 1);  // F
  digitalWrite(8, 1);  // G
  digitalWrite(9, 0);  // DOT

  delay(1000);

  // DOT
  digitalWrite(2, 0);  // A
  digitalWrite(3, 0);  // B
  digitalWrite(4, 0);  // C
  digitalWrite(5, 0);  // D
  digitalWrite(6, 0);  // E
  digitalWrite(7, 0);  // F
  digitalWrite(8, 0);  // G
  digitalWrite(9, 1);  // DOT

  delay(1000);
}

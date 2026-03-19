/* ---------- 5641AS ---------
                                 |    
  -------------------------      |    
  |      -----------      |      |    
  |     |    a    |       |      |    
  |      -----------      |      |              1     a     f     2     3     b
  |  -----         -----  |      |              |     |     |     |     |     |          
  |  |   |         |   |  |      |    ---------------------------------------------------
  |  | f |         | b |  |      |    |                                                 |
  |  |   |         |   |  |      |    |                                                 |
  |  -----         -----  |      |    |                                                 |
  |      -----------      |      |    |                                                 |
  |      |    g    |      |      |    |         1         2         3         4         |
  |      -----------      |      |    |                                                 |
  |  -----         -----  |      |    |                                                 |
  |  |   |         |   |  |      |    |                                                 |
  |  | e |         | c |  |      |    |                                                 |
  |  |   |         |   |  |      |    ---------------------------------------------------
  |  -----         -----  |      |              |     |     |     |     |     |
  |      -----------      |      |              e     d     p     c     g     4
  |      |    d    |      |      |    
  |      -----------   dp |      |    
  -------------------------      |    
                                 |    
---------- 5641AS ---------*/

int a = 2, b = 3, c = 4, d = 5, e = 6, f = 7, g = 8, p = 9;
int n1 = 10, n2 = 11, n3 = 12, n4 = 13;

void setup() {
  for (int i = 2; i < 14; i++) {
    pinMode(i, OUTPUT);
    digitalWrite(i,1);
  }
}

void loop() {
  digitalWrite(n1,0);
  //digitalWrite(n2,0);
  //digitalWrite(n3,0);
  //digitalWrite(n4,0);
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
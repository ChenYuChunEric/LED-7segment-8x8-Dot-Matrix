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

int one[8] = { 0, 1, 1, 0, 0, 0, 0, 0 };
int two[8] = { 1, 1, 0, 1, 1, 0, 1, 0 };
int three[8] = { 1, 1, 1, 1, 0, 0, 1, 0 };
int four[8] = { 0, 1, 1, 0, 0, 1, 1, 0 };
int five[8] = { 1, 0, 1, 1, 0, 1, 1, 0 };
int six[8] = { 1, 0, 1, 1, 1, 1, 1, 0 };
int seven[8] = { 1, 1, 1, 0, 0, 0, 0, 0 };
int eight[8] = { 1, 1, 1, 1, 1, 1, 1, 0 };
int nine[8] = { 1, 1, 1, 1, 0, 1, 1, 0 };
int zero[8] = { 1, 1, 1, 1, 1, 1, 0, 0 };
int dot[8] = { 0, 0, 0, 0, 0, 0, 0, 1 };

int i, j;
void setup() {
  for (int i = 2; i < 10; i++) {
    pinMode(i, OUTPUT);
    digitalWrite(i, 0);
  }
}

void loop() {
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, one[i]);
  }
  delay(1000);
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, two[i]);
  }
  delay(1000);
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, three[i]);
  }
  delay(1000);
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, four[i]);
  }
  delay(1000);
    for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, five[i]);
  }
  delay(1000);
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, six[i]);
  }
  delay(1000);
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, seven[i]);
  }
  delay(1000);
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, eight[i]);
  }
  delay(1000);
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, nine[i]);
  }
  delay(1000);
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, zero[i]);
  }
  delay(1000);
  for (i = 0, j = 2; i < 8, j < 10; i++, j++) {
    digitalWrite(j, dot[i]);
  }
  delay(1000);
}
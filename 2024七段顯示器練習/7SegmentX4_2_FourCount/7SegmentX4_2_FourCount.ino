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

int number[10][8] = {
  { 1, 1, 1, 1, 1, 1, 0, 0 },  // 0
  { 0, 1, 1, 0, 0, 0, 0, 0 },  // 1
  { 1, 1, 0, 1, 1, 0, 1, 0 },  // 2
  { 1, 1, 1, 1, 0, 0, 1, 0 },  // 3
  { 0, 1, 1, 0, 0, 1, 1, 0 },  // 4
  { 1, 0, 1, 1, 0, 1, 1, 0 },  // 5
  { 1, 0, 1, 1, 1, 1, 1, 0 },  // 6
  { 1, 1, 1, 0, 0, 0, 0, 0 },  // 7
  { 1, 1, 1, 1, 1, 1, 1, 0 },  // 8
  { 1, 1, 1, 1, 0, 1, 1, 0 }   // 9
};

unsigned long int timenow = 0;
unsigned long int timepast = 0;
int interval = 1000;
int count1 = 0, count2 = 0, count3 = 0, count4 = 0;

void pickled(int led) {
  digitalWrite(n1, n1 == led ? LOW : HIGH);  // if "n1 == led" is true ,then get LOW , otherwise get HIGH
  digitalWrite(n2, n2 == led ? LOW : HIGH);
  digitalWrite(n3, n3 == led ? LOW : HIGH);
  digitalWrite(n4, n4 == led ? LOW : HIGH);
}

void picknumber(int num) {
  int i = 2;
  for (int c = 0; c < 8; c++) {
    digitalWrite(i, number[num][c]);
    i++;
  }
}

void display(int pled, int pnum) {
  pickled(pled);
  picknumber(pnum);
}

void setup() {
  for (int i = 2; i < 14; i++) {
    pinMode(i, OUTPUT);
    digitalWrite(i, 1);
  }
}

void loop() {
  timenow = millis();
  if (timenow - timepast >= interval) {
    count4 += 1;
    timepast = timenow;
  }
  if (count4 > 9) {
    count3 += 1;
    count4 = 0;
  }
  if (count3 > 9) {
    count2 += 1;
    count3 = 0;
  }
  if (count2 > 9) {
    count1 += 1;
    count2 = 0;
  }
  display(n1,count1);
  delay(3);
  display(n2,count2);
  delay(3);
  display(n3,count3);
  delay(3);
  display(n4,count4);
  delay(3);
}
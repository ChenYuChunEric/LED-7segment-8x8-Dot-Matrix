// 使用兩顆 74HC595 串接來驅動 8x8 LED 點矩陣
// L1~L8 = 第一顆 (由 Q7' 輸出)，C1~C8 = 第二顆 (由 Q7' 接到 DS)
// shiftOut(dataPin, clockPin, LSBFIRST, 數字) 要呼叫兩次：先送第二顆，再送第一顆
// DS = 2 (資料輸入)，ST_CP = 4 (鎖存)，SH_CP = 6 (時鐘)，兩顆共用同一組控制腳位
// 使用陣列 Line[] 儲存圖形資料，B 表示二進位，0x 表示十六進位
// 在輸入資料前要先把 latch 設成 LOW，輸入完畢後再設成 HIGH
// LSBFIRST = 由右至左，MSBFIRST = 由左至右
// 這裡的圖案是愛心

int datapin = 2;   // DS (資料輸入腳位)
int latchpin = 4;  // ST_CP (鎖存腳位)
int clockpin = 6;  // SH_CP (時鐘腳位)

// 陣列 Line[]：前 8 筆為橫列 LED 狀態，後 8 筆為直行選擇
int Line[] = {
  B10011001, // 第 1 列 LED 狀態
  B00000000, // 第 2 列 LED 狀態
  B00000000, // 第 3 列 LED 狀態
  B00000000, // 第 4 列 LED 狀態
  B10000001, // 第 5 列 LED 狀態
  B11000011, // 第 6 列 LED 狀態
  B11100111, // 第 7 列 LED 狀態
  B11111111, // 第 8 列 LED 狀態

  B00000001, // 啟用第 1 行
  B00000010, // 啟用第 2 行
  B00000100, // 啟用第 3 行
  B00001000, // 啟用第 4 行
  B00010000, // 啟用第 5 行
  B00100000, // 啟用第 6 行
  B01000000, // 啟用第 7 行
  B10000000  // 啟用第 8 行
};

void setup() {
  // 設定腳位為輸出
  pinMode(datapin, OUTPUT);
  pinMode(latchpin, OUTPUT);
  pinMode(clockpin, OUTPUT);

  // 初始化腳位狀態為 LOW
  digitalWrite(datapin, LOW);
  digitalWrite(latchpin, LOW);
  digitalWrite(clockpin, LOW);
}

void loop() {
  // 掃描 8 列，逐列顯示
  for(int i = 0; i < 8; i++) {
    digitalWrite(latchpin, LOW); // 鎖存關閉，準備輸入資料

    // 先送第二顆 74HC595 (直行選擇)
    shiftOut(datapin, clockpin, LSBFIRST, Line[i+8]);

    // 再送第一顆 74HC595 (橫列 LED 狀態)
    shiftOut(datapin, clockpin, LSBFIRST, Line[i]);

    digitalWrite(latchpin, HIGH); // 鎖存開啟，更新輸出

    delay(2); // 延遲 2ms，避免閃爍過快
  }
}

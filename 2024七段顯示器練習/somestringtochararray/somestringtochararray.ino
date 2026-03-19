void setup() {
  //當建立一個字元陣列時，編譯器會自動在字串的結尾添加一個 null 終止符
  //strlen() 函式可以計算字串的長度，不包括 null 終止符
  Serial.begin(9600);  // 1
  String stringOne = "A string";
  char Buf[50];                    // 建立一個緩衝區
  stringOne.toCharArray(Buf, 50);  // 將字串轉換為字元陣列
  int length = strlen(Buf);        // 現在 Buf 中包含了 "A string" 的字元陣列
  Serial.println(length);          // 接下來你可以對 Buf 進行操作或列印

  char my_str[] = "Hello";  // 2
  int length = strlen(my_str);

  char my_str[] = "Hello";  // 3
  int i = 0;
  while (my_str[i] != '\0') {
    // 處理 my_str[i]
    i++;
  }

  char my_str[] = "Hello";  // 4
  Serial.begin(9600);
  Serial.println(my_str);
  for (int i = 0; i < sizeof(my_str) / sizeof(my_str[0] - 1); i++) {
    Serial.println(my_str[i]);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
}

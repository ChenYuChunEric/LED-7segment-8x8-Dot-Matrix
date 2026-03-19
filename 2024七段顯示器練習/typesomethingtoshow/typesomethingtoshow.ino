const int bufferSize = 64; // Define the size of your buffer
char inputBuffer[bufferSize]; // Create a buffer to hold the input
int inputIndex = 0; // Index to keep track of the input position

void setup() {
  Serial.begin(9600); // Start the serial communication
}

void loop() {
  if (Serial.available() > 0) {
    // Read the incoming byte:
    char incomingByte = Serial.read();
    
    // Store it in the buffer if it's not the newline character:
    if (incomingByte != '\n' && inputIndex < bufferSize - 1) {
      inputBuffer[inputIndex] = incomingByte;
      inputIndex++;
    } else {
      // If it's the newline character or the buffer is full, terminate the string
      inputBuffer[inputIndex] = '\0';
      
      // Now inputBuffer contains the string from the Serial monitor
      // You can use it as a char* type here
      
      // Reset the index for the next input
      inputIndex = 0;
    }
  }
  Serial.println(inputBuffer);
}
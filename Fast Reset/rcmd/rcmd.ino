// Pin configuration
const int stb = 7;  // You can change this to the desired digital pin

void setup() {
  Serial.begin(9600);   // Set the baud rate for serial communication
  pinMode(stb, OUTPUT);  // Set the LED pin as an output
}

void loop() {
  if (Serial.available() > 0) {
    // Read the incoming byte
    char incomingByte = Serial.read();

    // Check the received command
    switch (incomingByte) {
      case 'S':
      case 's':
        // Toggle the state of the LED pin
        digitalWrite(stb, 1);
        break;
           case 'C':
      case 'c':
        // Toggle the state of the LED pin
        digitalWrite(stb, 0);
        break;
      default:
        // Do nothing for other commands
        break;
    }
  }
}
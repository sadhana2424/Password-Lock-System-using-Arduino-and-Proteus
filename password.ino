#include <Keypad.h>

const byte ROWS = 4;
const byte COLS = 3;

char keys[ROWS][COLS] = {
  {'7','8','9'},
  {'4','5','6'},
  {'1','2','3'},
  {'*','0','#'}
};

byte rowPins[ROWS] = {9,8,7,6};
byte colPins[COLS] = {5,4,3};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

String password = "242#include <Keypad.h>

const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte rowPins[ROWS] = {9,8,7,6};
byte colPins[COLS] = {5,4,3,2};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

String password = "1234";   // Set password
String input = "";

void setup() {
  Serial.begin(9600);
  Serial.println("Enter 4-Digit Password:");
}

void loop() {
  char key = keypad.getKey();

  if (key) {
    Serial.print("*");

    input += key;

    if (input.length() == 4) {

      if (input == password) {
        Serial.println("\nUNLOCKED");
      } else {
        Serial.println("\nLOCKED");
      }

      input = "";
      Serial.println("Enter 4-Digit Password:");
    }
  }
}#include <Keypad.h>

const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte rowPins[ROWS] = {9,8,7,6};
byte colPins[COLS] = {5,4,3,2};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

String password = "1234";   // Set password
String input = "";

void setup() {
  Serial.begin(9600);
  Serial.println("Enter 4-Digit Password:");
}

void loop() {
  char key = keypad.getKey();

  if (key) {
    Serial.print("*");

    input += key;

    if (input.length() == 4) {

      if (input == password) {
        Serial.println("\nUNLOCKED");
      } else {
        Serial.println("\nLOCKED");
      }

      input = "";
      Serial.println("Enter 4-Digit Password:");
    }
  }
}4";
String enteredPassword = "";

void setup() {
  Serial.begin(9600);
  Serial.println("Enter Password:");
}

void loop() {

  char key = keypad.getKey();

  if (key) {

    if (key >= '0' && key <= '9') {
      enteredPassword += key;
      Serial.print("*");
    }

    if (key == '#') {

      if (enteredPassword == password) {
        Serial.println("\nUNLOCKED");
      }
      else {
        Serial.println("\nLOCKED");
      }

      enteredPassword = "";
      Serial.println("Enter Password:");
    }

    if (key == '*') {
      enteredPassword = "";
      Serial.println("\nCLEARED");
    }
  }
}
int red = 10;
int grn = 9;
int blu = 6; // PWM pins
String myCol;
String msg = "What Colour Do You Want?";
int dt = 10;

void setup() {
  Serial.begin(9600);
  pinMode(red, OUTPUT);
  pinMode(grn, OUTPUT);
  pinMode(blu, OUTPUT);
}

void loop() {
  Serial.println(msg);
  while (Serial.available() == 0) {}
  myCol = Serial.readString();
  myCol.trim();
  myCol.toLowerCase();

  if (myCol == "red") {
    fadeUpDown(red, 255);
  } 
  else if (myCol == "grn") {
    fadeUpDown(grn, 255);
  } 
  else if (myCol == "blu") {
    fadeUpDown(blu, 255);
  } 
  else if (myCol == "purple") {
    fadeTwoTogether(red, blu, 255);
  } 
  else if (myCol == "mix") {
    for (int i = 0; i < 3; i++) {
      fadeUpDown(red, 255);
      fadeUpDown(grn, 255);
      fadeUpDown(blu, 255);
    }
  }
}

void fadeUpDown(int pin, int maxVal) {
  for (int i = 0; i <= maxVal; i += 5) {
    analogWrite(pin, i);
    delay(dt);
  }
  for (int i = maxVal; i >= 0; i -= 5) {
    analogWrite(pin, i);
    delay(dt);
  }
}

void fadeTwoTogether(int pin1, int pin2, int maxVal) {
  for (int i = 0; i <= maxVal; i += 5) {
    analogWrite(pin1, i);
    analogWrite(pin2, i);
    delay(dt);
  }
  for (int i = maxVal; i >= 0; i -= 5) {
    analogWrite(pin1, i);
    analogWrite(pin2, i);
    delay(dt);
  }
}

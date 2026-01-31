int button = A4;
int powerPin = A9;
int testPin = 15;

void setup() {
  // put your setup code here, to run once:
  pinMode(button, INPUT);
  pinMode(powerPin, OUTPUT);
  pinMode(testPin, OUTPUT);
  // enable pull up resistor
  digitalWrite(button, HIGH);

}

void loop() {
  // put your main code here, to run repeatedly:
  
  // if button pushed`
  if (digitalRead(button) == 0) {
    // blink the ligths on an off a lot
    digitalWrite(testPin, HIGH);
    digitalWrite(powerPin, HIGH);
    delay(500);
    digitalWrite(powerPin, LOW);
    delay(250);
    digitalWrite(powerPin, HIGH);
    delay(700);
    digitalWrite(powerPin, LOW);
    delay(300);
    digitalWrite(powerPin, HIGH);
    delay(400);
    digitalWrite(powerPin, LOW);
    delay(350);
    digitalWrite(powerPin, HIGH);
    delay(600);
  } else {
    digitalWrite(powerPin, LOW);\
  }

}

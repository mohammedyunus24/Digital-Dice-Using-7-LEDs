
const int ledPins[7] = {2, 3, 4, 5, 6, 7, 8};

const int buttonPin = 10;
const int buzzerPin = 9;

// Dice patterns
// LED order: Red, Green, Blue, Purple,
// Yellow, Orange, White

const byte dice[6][7] = {
  {0,0,0,1,0,0,0}, // 1
  {1,0,0,0,0,0,1}, // 2
  {1,0,0,1,0,0,1}, // 3
  {1,1,0,0,0,1,1}, // 4
  {1,1,0,1,0,1,1}, // 5
  {1,1,1,0,1,1,1}  // 6
};

void setup() {

  Serial.begin(9600);

  for (int i = 0; i < 7; i++) {
    pinMode(ledPins[i], OUTPUT);
  }

  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(buzzerPin, OUTPUT);

  randomSeed(analogRead(A0));

  Serial.println("DIGITAL DICE READY!");
  Serial.println("Press the button to roll.");
}

void displayDice(int number) {

  for (int i = 0; i < 7; i++) {
    digitalWrite(ledPins[i], dice[number - 1][i]);
  }
}

void loop() {

  if (digitalRead(buttonPin) == LOW) {

    delay(50);

    if (digitalRead(buttonPin) == LOW) {

      int result = random(1, 7);

      Serial.print("Dice Result: ");
      Serial.println(result);

      displayDice(result);

      tone(buzzerPin, 1000, 200);

      while (digitalRead(buttonPin) == LOW) {
        delay(10);
      }

      delay(100);
    }
  }
}





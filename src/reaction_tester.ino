const int redLED = 8;
const int yellowLED = 9;
const int greenLED = 10;

const int buttonPin = 7;

void setup() {

  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  pinMode(buttonPin, INPUT_PULLUP);

  Serial.begin(9600);

  randomSeed(analogRead(A0));

  Serial.println("REACTION TIME TESTER");
  Serial.println("Release button to start");
}

void loop() {

  // Wait until button is released
  while (digitalRead(buttonPin) == LOW) {
  }

  delay(300);

  Serial.println("Get ready!");

  // Countdown: 3
  digitalWrite(redLED, HIGH);
  delay(1000);
  digitalWrite(redLED, LOW);

  // Countdown: 2
  digitalWrite(yellowLED, HIGH);
  delay(1000);
  digitalWrite(yellowLED, LOW);

  // Countdown: 1
  digitalWrite(greenLED, HIGH);
  delay(1000);
  digitalWrite(greenLED, LOW);

  // Random delay before GO
  delay(random(1000, 4000));

  // GO signal
  digitalWrite(greenLED, HIGH);

  unsigned long startTime = millis();

  // Wait for button press
  while (digitalRead(buttonPin) == HIGH) {
  }

  unsigned long reactionTime = millis() - startTime;

  digitalWrite(greenLED, LOW);

  Serial.print("Your reaction time: ");
  Serial.print(reactionTime);
  Serial.println(" ms");

  // Wait for button release
  while (digitalRead(buttonPin) == LOW) {
  }

  delay(2000);

  Serial.println();
  Serial.println("Next round!");
}

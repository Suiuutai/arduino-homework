
const int sensorPin = A0;
const int ledPin = 3;
const int buzzerPin = 8;

int threshold = 500;

int melody[] = {262, 294, 330, 349, 392, 440, 494};

int noteDuration = 300;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(sensorPin);

  Serial.print("Sensor value: ");
  Serial.println(sensorValue);

  if (sensorValue > threshold) {

    for (int i = 0; i < 7; i++) {

      tone(buzzerPin, melody[i]);

      digitalWrite(ledPin, HIGH);
      delay(noteDuration / 2);

      digitalWrite(ledPin, LOW);
      delay(noteDuration / 2);
    }

    noTone(buzzerPin);

    delay(1000);
  }
}

#include <Servo.h>

const int tempPin = A0;
const int servoPin = 9;

const float TEMP_LIMIT = 28.0;
const float VREF = 5.0;

Servo windowServo;

void setup() {
  Serial.begin(9600);

  windowServo.attach(servoPin);
  windowServo.write(0);
}

void loop() {
  int tempValue = analogRead(tempPin);

  float voltage = tempValue * VREF / 1023.0;

  float temperature = (voltage - 0.5) * 100.0;

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  if (temperature > TEMP_LIMIT) {
    windowServo.write(90);
    Serial.println("Window OPEN");
  } else {
    windowServo.write(0);
    Serial.println("Window CLOSED");
  }

  delay(500);
}

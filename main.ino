// Smart Conveyor System

#define IR_SENSOR 14
#define MOTOR_PIN 26

void setup() {

  pinMode(IR_SENSOR, INPUT);
  pinMode(MOTOR_PIN, OUTPUT);

  Serial.begin(115200);
}

void loop() {

  if (digitalRead(IR_SENSOR) == LOW) {

    digitalWrite(MOTOR_PIN, HIGH);

    Serial.println("Object detected");

  }

  else {

    digitalWrite(MOTOR_PIN, LOW);
  }

  delay(100);
}

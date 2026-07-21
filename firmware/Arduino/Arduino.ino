void setup() {
  Serial.begin(9600);
  pinMode(5,OUTPUT);
  pinMode(6,OUTPUT);
  digitalWrite(5,0);
  digitalWrite(6,0);
}

void loop() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n');

    if (cmd.startsWith("W")) {
      int pin = cmd.substring(2, cmd.indexOf(',', 2)).toInt();
      int val = cmd.substring(cmd.lastIndexOf(',') + 1).toInt();
      pinMode(pin, OUTPUT);
      digitalWrite(pin, val);
    }

    else if (cmd.startsWith("R")) {
      int pin = cmd.substring(2).toInt();
      pinMode(pin, INPUT);
      Serial.print(digitalRead(pin));
    }

    else if (cmd.startsWith("P")) {
      int pin = cmd.substring(2, cmd.indexOf(',', 2)).toInt();
      int duration = cmd.substring(cmd.lastIndexOf(',') + 1).toInt();
      pinMode(pin, OUTPUT);
      digitalWrite(pin, HIGH);
      delay(duration);
      digitalWrite(pin, LOW);
    }
  }
}

#define SOUND_SENSOR 34
#define GREEN 14
#define YELLOW 13
#define RED 12
#define BUZZER 27

void setup() {
  Serial.begin(115200);

  pinMode(GREEN, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(RED, OUTPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {

  int noise = analogRead(SOUND_SENSOR);

  Serial.print("Noise Level: ");
  Serial.println(noise);

  digitalWrite(GREEN, LOW);
  digitalWrite(YELLOW, LOW);
  digitalWrite(RED, LOW);
  noTone(BUZZER);   // stop previous sound

  if (noise < 300) {
    digitalWrite(GREEN, HIGH);
  }
  else if (noise < 600) {
    digitalWrite(YELLOW, HIGH);
  }
  else {
    digitalWrite(RED, HIGH);
    tone(BUZZER, 1000);  // make sound
  }

  delay(500);
}

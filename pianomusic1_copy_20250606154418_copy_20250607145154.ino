const int buzzer = 9;

// Notas da escala cromática (oitava 5+ o C6)
const int tones[7] = {
  592, // D5
  665, // E5
  704, // F5
  790, // G5
  888, // A5
  940, // A#5
  1056, // C6
};

const int keys[7] = {
  2, 3, 4, 5, 6, 7, 8, 
};

void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(keys[i], INPUT_PULLUP);
  }
  pinMode(buzzer, OUTPUT);
}

void loop() {
  for (int i = 0; i < 7; i++) {
    if (digitalRead(keys[i]) == LOW) {
      tone(buzzer, tones[i]);
      delay(200);
      noTone(buzzer);
    }
  }
}
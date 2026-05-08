const int buzzer = 9;

// Notas da escala cromática (oitava 4+ o C5)
const int tones[7] = {
  296, // D4
  313, // D#4
  332, // E4
  395, // G4
  444, // A4
  470, // A#4
  528, // C5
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
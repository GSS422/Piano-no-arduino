const int buzzer = 9;
const int tones[7] = {
  592, 
  665, 
  704, 
  790, 
  888, 
  940, 
  1056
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
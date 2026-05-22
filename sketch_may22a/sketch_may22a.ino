#define NOTE_C3 131
#define NOTE_D3 147
#define NOTE_E3 165
#define NOTE_F3 175
#define NOTE_G3 196
#define NOTE_A3 220
#define NOTE_B3 247
#define NOTE_C4 262

int melody[] = {NOTE_C4,NOTE_G3,NOTE_A3,NOTE_G3,0,NOTE_B3,NOTE_C4};
int noteDurations[] = {
  4, 8, 8, 4, 4, 4, 4, 4
};

void setup() {
  for (int i = 2;i < 10;i++)
  {
    pinMode(i, OUTPUT);
  }
}

void loop() {
  for (int thisNote = 0; thisNote < 8; thisNote++) {
    int p = 0;
    // to calculate the note duration, take one second divided by the note type.
    //e.g. quarter note = 1000 / 4, eighth note = 1000/8, etc.
    int noteDuration = 1000 / noteDurations[thisNote];
    tone(10, melody[thisNote], noteDuration);
    if (melody[thisNote] == NOTE_C3)
    {
      digitalWrite(9, HIGH);
      p = 9;
    }
    else if (melody[thisNote] == NOTE_D3)
    {
      digitalWrite(8, HIGH);
      p = 8;
    }
    else if (melody[thisNote] == NOTE_E3)
    {
      digitalWrite(7, HIGH);
      p = 7;
    }
    else if (melody[thisNote] == NOTE_F3)
    {
      digitalWrite(6, HIGH);
      p = 6;
    }
    else if (melody[thisNote] == NOTE_G3)
    {
      digitalWrite(5, HIGH);
      p = 5;
    }
    else if (melody[thisNote] == NOTE_A3)
    {
      digitalWrite(4, HIGH);
      p = 4;
    }
    else if (melody[thisNote] == NOTE_B3)
    {
      digitalWrite(3, HIGH);
      p = 3;
    }
    else if (melody[thisNote] == NOTE_C4)
    {
      digitalWrite(2, HIGH);
      p = 2;
    }
    // to distinguish the notes, set a minimum time between them.
    // the note's duration + 30% seems to work well:
    int pauseBetweenNotes = noteDuration * 1.30;
    delay(pauseBetweenNotes);
    // stop the tone playing:
    noTone(10);
    digitalWrite(p, LOW);
  }
}

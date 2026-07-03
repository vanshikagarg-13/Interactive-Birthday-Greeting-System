#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

// -------------------- PINS --------------------
const int buzzer = 8;
const int ledPins[] = {2, 3, 4, 5};

// -------------------- Smiley --------------------
byte smiley[8] = {
  B00000,
  B01010,
  B01010,
  B00000,
  B00000,
  B10001,
  B01110,
  B00000
};

// -------------------- Melody --------------------
int melody[] = {
  262,262,294,262,349,330,
  262,262,294,262,392,349,
  262,262,523,440,349,330,294,
  466,466,440,349,392,349
};

// -------------------- Durations --------------------
int noteDurations[] = {
  4,8,4,4,4,2,
  4,8,4,4,4,2,
  4,8,4,4,4,4,2,
  4,8,4,4,4,2
};

int totalNotes = sizeof(melody) / sizeof(melody[0]);

// -------------------------------------------------

void setup() {

  lcd.init();
  lcd.backlight();

  lcd.createChar(0, smiley);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Happy Birthday");

  lcd.setCursor(2,1);
  lcd.print("Have Fun ");
  lcd.write(byte(0));

  pinMode(buzzer, OUTPUT);

  for(int i=0;i<4;i++)
    pinMode(ledPins[i], OUTPUT);

}

// -------------------------------------------------

void loop() {

  for(int i=0;i<totalNotes;i++)
  {

    // Running LEDs
    for(int j=0;j<4;j++)
      digitalWrite(ledPins[j], LOW);

    digitalWrite(ledPins[i%4], HIGH);

    // Play Note
    int noteTime = 1000 / noteDurations[i];

    tone(buzzer, melody[i], noteTime);

    // Smiley Blink
    lcd.setCursor(15,1);

    if(i%2==0)
      lcd.write(byte(0));
    else
      lcd.print(" ");

    delay(noteTime*1.3);

    noTone(buzzer);

    delay(60);

  }

  // Turn LEDs OFF
  for(int i=0;i<4;i++)
    digitalWrite(ledPins[i], LOW);

  // -------- Celebration Flash --------

  for(int k=0;k<3;k++)
  {
    for(int i=0;i<4;i++)
      digitalWrite(ledPins[i], HIGH);

    tone(buzzer, 900);
    delay(180);

    noTone(buzzer);

    for(int i=0;i<4;i++)
      digitalWrite(ledPins[i], LOW);

    delay(180);
  }

  // -------- LCD Blink --------

  lcd.clear();
  lcd.setCursor(1,0);
  lcd.print("HAPPY BIRTHDAY");

  lcd.setCursor(4,1);
  lcd.write(byte(0));
  lcd.print(" Enjoy ");
  lcd.write(byte(0));

  delay(4000);

  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("Happy Birthday");

  lcd.setCursor(2,1);
  lcd.print("Have Fun ");
  lcd.write(byte(0));

  delay(2000);

}
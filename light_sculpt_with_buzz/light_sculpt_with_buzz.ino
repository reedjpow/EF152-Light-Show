// C++ code
//
#include <LiquidCrystal.h>

int power_check = 0;

LiquidCrystal lcd_1(A5, A4, 0, 2, 11, 12);

int counter;

void setup()
{
  lcd_1.begin(16, 2); // Set up the number of columns and rows on the LCD.
  pinMode(A3, INPUT);
  pinMode(1, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(9, OUTPUT);

  // LED 1: r=1, g=10 LED 2: r=3 b=4 g=5 LED 3: r=8 g=6
}

void loop()
{
  lcd_1.noAutoscroll();
  lcd_1.setCursor(2, 0);
  lcd_1.print("Incoming message from planet Earth!");
  while (analogRead(A3) >= 950) {
    digitalWrite(1, HIGH);
    delay(200); // Wait for 200 millisecond(s)
    lcd_1.scrollDisplayLeft();
    digitalWrite(1, LOW);
    delay(200); // Wait for 200 millisecond(s)
    lcd_1.scrollDisplayLeft();
  }
  lcd_1.clear();
  lcd_1.setCursor(3, 0);
  lcd_1.print("Diverting");
  lcd_1.setCursor(5, 1);
  lcd_1.print("Power...");
  while (analogRead(A3) >= 700 && analogRead(A3) < 950) {
    digitalWrite(1, HIGH);
  }
  while (analogRead(A3) >= 300 && analogRead(A3) < 700) {
    digitalWrite(1, HIGH);
    digitalWrite(3, HIGH);
  }
  while (analogRead(A3) >= 50 && analogRead(A3) < 300) {
    digitalWrite(1, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(8, HIGH);
  }
  lcd_1.clear();
  lcd_1.setCursor(5, 0);
  lcd_1.print("Fully Charged!");
  lcd_1.setCursor(22, 0);
  lcd_1.print("Loading Message...");
  power_check = 0;
  while (power_check < 26 && analogRead(A3) < 50) {
    lcd_1.scrollDisplayLeft();
    digitalWrite(1, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(8, HIGH);
    power_check += 1;
    delay(200); // Wait for 200 millisecond(s)
    lcd_1.scrollDisplayLeft();
    digitalWrite(1, LOW);
    digitalWrite(3, LOW);
    digitalWrite(8, LOW);
    power_check += 1;
    delay(200); // Wait for 200 millisecond(s)
  }
  lcd_1.clear();
  digitalWrite(1, LOW);
  digitalWrite(3, LOW);
  digitalWrite(8, LOW);
  if (power_check == 26) {
    lcd_1.setCursor(0, 0);
    lcd_1.noAutoscroll();
    lcd_1.setCursor(4, 0);
    lcd_1.print("Go Vols!");
    song();
    lcd_1.clear();
    lcd_1.setCursor(5, 0);
    lcd_1.print("Reset");
    lcd_1.setCursor(1, 2);
    lcd_1.print("Power Diverter");
    while (!(analogRead(A3) >= 900)) {
      digitalWrite(1, LOW);
      digitalWrite(3, LOW);
      digitalWrite(8, LOW);
    }
    lcd_1.clear();
  }
}

// Plays Rocky Top on Buzzer connected to pin 9
void song() {
  lightsOn();
  tone(9, 494, 100); // play tone 59 (B4 = 494 Hz)
  delay(250); // Wait for 250 millisecond(s)
  tone(9, 494, 100); // play tone 59 (B4 = 494 Hz)
  delay(250); // Wait for 250 millisecond(s)
  lightsOff();
  tone(9, 494, 100); // play tone 59 (B4 = 494 Hz)
  delay(500); // Wait for 1000 millisecond(s)
  lightsOn();
  delay(500);
  tone(9, 494, 100); // play tone 59 (B4 = 494 Hz)
  lightsOff();
  delay(500); // Wait for 500 millisecond(s)
  tone(9, 440, 100); // play tone 57 (A4 = 440 Hz)
  lightsOn();
  delay(500); // Wait for 500 millisecond(s)
  tone(9, 440, 100); // play tone 57 (A4 = 440 Hz)
  lightsOff();
  delay(500); // Wait for 500 millisecond(s)
  tone(9, 440, 100); // play tone 57 (A4 = 440 Hz)
  lightsOn();
  delay(500); // Wait for 1000 millisecond(s)
  lightsOff();
  delay(500);
  tone(9, 523, 400); // play tone 60 (C5 = 523 Hz)
  lightsOn();
  delay(500); // Wait for 750 millisecond(s)
  lightsOff();
  delay(250);
  tone(9, 523, 100); // play tone 60 (C5 = 523 Hz)
  delay(250); // Wait for 250 millisecond(s)
  tone(9, 523, 400); // play tone 60 (C5 = 523 Hz)
  lightsOn();
  delay(500); // Wait for 750 millisecond(s)
  lightsOff();
  delay(250);
  tone(9, 440, 100); // play tone 57 (A4 = 440 Hz)
  delay(250); // Wait for 250 millisecond(s)
  tone(9, 494, 500); // play tone 59 (B4 = 494 Hz)
  lightsOn();
  delay(500); // Wait for 2000 millisecond(s)
  lightsOff();
  delay(500);
  lightsOn();
  delay(500);
  lightsOff();
  delay(500);
  lightsOn();
  tone(9, 494, 200); // play tone 59 (B4 = 494 Hz)
  delay(500); // Wait for 1000 millisecond(s)
  lightsOff();
  delay(500);
  lightsOn();
  tone(9, 494, 200); // play tone 59 (B4 = 494 Hz)
  delay(500); // Wait for 1000 millisecond(s)
  lightsOff();
  delay(500);
  lightsOn();
  tone(9, 440, 100); // play tone 57 (A4 = 440 Hz)
  delay(250); // Wait for 250 millisecond(s)
  tone(9, 370, 100); // play tone 54 (F#4 = 370 Hz)
  delay(250); // Wait for 250 millisecond(s)
  tone(9, 294, 100); // play tone 50 (D4 = 294 Hz)
  lightsOff();
  delay(500); // Wait for 1500 millisecond(s)
  lightsOn();
  delay(500);
  lightsOff();
  delay(500);
  lightsOn();
  tone(9, 294, 100); // play tone 50 (D4 = 294 Hz)
  delay(250); // Wait for 250 millisecond(s)
  tone(9, 294, 100); // play tone 50 (D4 = 294 Hz)
  delay(250); // Wait for 250 millisecond(s)
  lightsOff();
  tone(9, 294, 100); // play tone 50 (D4 = 294 Hz)
  delay(500); // Wait for 500 millisecond(s)
  lightsOn();
  tone(9, 330, 200); // play tone 52 (E4 = 330 Hz)
  delay(500); // Wait for 500 millisecond(s)
  lightsOff();
  tone(9, 330, 200); // play tone 52 (E4 = 330 Hz)
  delay(500); // Wait for 500 millisecond(s)
  lightsOn();
  tone(9, 294, 200); // play tone 50 (D4 = 294 Hz)
  delay(1000); // Wait for 2000 millisecond(s)
  lightsOff();
}

void lightsOn() { // Lights on for Rocky Top sequence
  digitalWrite(1, HIGH);
  analogWrite(10, 30);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(8, HIGH);
  analogWrite(6, 30);
}

void lightsOff() { // Lights off for Rocky Top sequence
  digitalWrite(1, LOW);
  analogWrite(10, 0);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
  digitalWrite(5, LOW);
  digitalWrite(8, LOW);
  analogWrite(6, 0);
}
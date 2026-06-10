#include <Keypad.h>
#include <LiquidCrystal.h>
#include <Servo.h>

LiquidCrystal lcd(12, 11, A0, A1, A2, A3);
Servo doorServo;

// Keypad Setup
const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte rowPins[ROWS] = {2, 3, 4, 5};
byte colPins[COLS] = {6, 7, 8, 9};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

// Components
const int greenLED = 13;
const int redLED = A4;
const int buzzer = A5;

String enteredPassword = "";
String correctPassword = "3126";

void setup()
{
  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  doorServo.attach(10);
  doorServo.write(0);

  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("Door Lock");
  lcd.setCursor(0, 1);
  lcd.print("System Ready");

  delay(2000);
  lcd.clear();

  lcd.print("Enter Pass:");
}

void loop()
{
  char key = keypad.getKey();

  if (key)
  {
    lcd.setCursor(0, 1);

    enteredPassword += key;
    lcd.print(enteredPassword);

    // Check after 4 digits
    if (enteredPassword.length() == 4)
    {
      delay(500);

      if (enteredPassword == correctPassword)
      {
        lcd.clear();
        lcd.print("Access Granted");

        digitalWrite(greenLED, HIGH);
        digitalWrite(redLED, LOW);

        tone(buzzer, 1000);
        delay(300);
        noTone(buzzer);

        doorServo.write(90);

        lcd.setCursor(0, 1);
        lcd.print("Door Open");

        delay(3000);

        doorServo.write(0);

        digitalWrite(greenLED, LOW);

        lcd.clear();
        lcd.print("Enter Pass:");
      }
      else
      {
        lcd.clear();
        lcd.print("Access Denied");

        digitalWrite(redLED, HIGH);
        digitalWrite(greenLED, LOW);

        tone(buzzer, 500);
        delay(1000);
        noTone(buzzer);

        lcd.setCursor(0, 1);
        lcd.print("Try Again");

        delay(2000);

        digitalWrite(redLED, LOW);

        lcd.clear();
        lcd.print("Enter Pass:");
      }

      enteredPassword = "";
    }
  }
}
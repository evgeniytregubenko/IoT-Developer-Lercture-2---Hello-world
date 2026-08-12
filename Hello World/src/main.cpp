#include <Arduino.h>

// put function declarations here:
#define LED 2
#define EXT_LED 4

void setup() {
  Serial.begin(115200);
  pinMode(LED, OUTPUT);
  pinMode(EXT_LED, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  // Print "S"
  for (int i = 0; i < 3; i++) {
    digitalWrite(LED, HIGH);
    digitalWrite(EXT_LED, HIGH);
    Serial.print(". ");
    delay(200);
    digitalWrite(LED, LOW);
    digitalWrite(EXT_LED, LOW);
    delay(200);
  }
  // Delay between letters 
  delay(600);
  // Print "O"
  for (int i = 0; i < 3; i++) {
    digitalWrite(LED, HIGH);
    digitalWrite(EXT_LED, HIGH);
    Serial.print("- ");
    delay(600);
    digitalWrite(LED, LOW);
    digitalWrite(EXT_LED, LOW);
    delay(600);
  }
  // Delay between letters 
  delay(600);
  // Print "S"
  for (int i = 0; i < 3; i++) {
    digitalWrite(LED, HIGH);
    digitalWrite(EXT_LED, HIGH);
    Serial.print(". ");
    delay(200);
    digitalWrite(LED, LOW);
    digitalWrite(EXT_LED, LOW);
    delay(200);
  }
  // Delay between words
  delay(1400);
  Serial.println();

}
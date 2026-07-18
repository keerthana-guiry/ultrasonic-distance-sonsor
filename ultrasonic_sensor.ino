#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET     -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

const int trigPin = 9;
const int echoPin = 10;
const int ledPin = 6;
const int buzzerPin = 7;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("SSD1306 allocation failed"));
    while (true);
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.println("Distance Sensor");
  display.display();
  delay(2000);
  display.clearDisplay();
}

void loop() {
  long duration;
  float distance;

  // Measure distance
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;

  // Display distance
  display.clearDisplay();
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("Measuring...");
  display.setTextSize(2);
  display.setCursor(0, 20);
  display.print(distance);
  display.print(" cm");
  display.display();

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Alert logic: LED and Buzzer blink in sync
  if (distance < 10) {
    int beepDelay = (distance < 5) ? 100 : 200;

    digitalWrite(buzzerPin, HIGH);
    digitalWrite(ledPin, HIGH);
    delay(beepDelay);
    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);
    delay(beepDelay);
  } else {
    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);
    delay(500);
  }
}


#include <Arduino.h>



const int buttons[4] = {2, 3, 4, 5};
const int leds[4] = {6, 7, 10, 11};

int sequence[100];
int level = 1;

// Declaração das funções
void startGame();
void showSequence();
int waitForButton();
bool checkPlayer();
void gameOver();

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 4; i++) {
    pinMode(buttons[i], INPUT_PULLUP);
    pinMode(leds[i], OUTPUT);
  }

  randomSeed(analogRead(A0));

  Serial.println("MEMO - JOGO INICIADO");
  delay(1000);
}

void loop() {
  startGame();
}

void startGame() {
  level = 1;

  while (level <= 100) {
    sequence[level - 1] = random(0, 4);

    Serial.print("LEVEL:");
    Serial.println(level);

    showSequence();

    if (!checkPlayer()) {
      gameOver();
      return;
    }

    level++;
    delay(700);
  }
}

void showSequence() {
  for (int i = 0; i < level; i++) {
    int led = sequence[i];

    digitalWrite(leds[led], HIGH);
    delay(400);

    digitalWrite(leds[led], LOW);
    delay(250);
  }
}

int waitForButton() {
  while (true) {
    for (int i = 0; i < 4; i++) {
      if (digitalRead(buttons[i]) == LOW) {
        delay(30);

        if (digitalRead(buttons[i]) == LOW) {
          digitalWrite(leds[i], HIGH);

          while (digitalRead(buttons[i]) == LOW) {
            delay(5);
          }

          digitalWrite(leds[i], LOW);
          return i;
        }
      }
    }
  }
}

bool checkPlayer() {
  Serial.println("A tua vez!");

  for (int i = 0; i < level; i++) {
    int pressed = waitForButton();

    if (pressed != sequence[i]) {
      return false;
    }
  }

  Serial.println("CORRETO!");

  Serial.print("SCORE:");
  Serial.println(level);

  return true;
}

void gameOver() {
  Serial.println("GAME_OVER");

  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 4; j++) {
      digitalWrite(leds[j], HIGH);
    }

    delay(300);

    for (int j = 0; j < 4; j++) {
      digitalWrite(leds[j], LOW);
    }

    delay(300);
  }

  Serial.print("PONTUACAO_FINAL:");
  Serial.println(level - 1);

  delay(2000);
}

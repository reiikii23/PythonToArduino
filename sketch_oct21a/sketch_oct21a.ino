int red = 2;
int white = 3;
int green = 4;
int blue = 5;
int yellow = 6;

String userData;

void setup() {
  Serial.begin(9600);
  pinMode(red, OUTPUT);
  pinMode(white, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(blue, OUTPUT);
  pinMode(yellow, OUTPUT);

  digitalWrite(red, LOW);
  digitalWrite(white, LOW);
  digitalWrite(green, LOW);
  digitalWrite(blue, LOW);
  digitalWrite(yellow, LOW);
}

void loop() {
  if (Serial.available()) {
    userData = Serial.readStringUntil('\n');
    userData.trim();

    if (userData == "OFF") {
      digitalWrite(red, LOW);
      digitalWrite(white, LOW);
      digitalWrite(green, LOW);
      digitalWrite(blue, LOW);
      digitalWrite(yellow, LOW);
    }

    else if (userData == "PATTERN 1(SIMPLE ON AND OFF)") {
      digitalWrite(red, HIGH);
      digitalWrite(white, HIGH);
      digitalWrite(green, HIGH);
      digitalWrite(blue, HIGH);
      digitalWrite(yellow, HIGH);
      delay(1000);
      digitalWrite(red, LOW);
      digitalWrite(white, LOW);
      digitalWrite(green, LOW);
      digitalWrite(blue, LOW);
      digitalWrite(yellow, LOW);
    }

    else if (userData == "PATTERN 2(BLINKING LIGHTS)") {
      digitalWrite(red, HIGH);
      digitalWrite(white, HIGH);
      digitalWrite(green, HIGH);
      digitalWrite(blue, HIGH);
      digitalWrite(yellow, HIGH);
      delay(300);
      digitalWrite(red, LOW);
      digitalWrite(white, LOW);
      digitalWrite(green, LOW);
      digitalWrite(blue, LOW);
      digitalWrite(yellow, LOW);
      delay(300);
      digitalWrite(red, HIGH);
      digitalWrite(white, HIGH);
      digitalWrite(green, HIGH);
      digitalWrite(blue, HIGH);
      digitalWrite(yellow, HIGH);
      delay(300);
      digitalWrite(red, LOW);
      digitalWrite(white, LOW);
      digitalWrite(green, LOW);
      digitalWrite(blue, LOW);
      digitalWrite(yellow, LOW);
    }

    else if (userData == "PATTERN 3(LEFT TO RIGHT)") {
      digitalWrite(red, HIGH); 
      delay(200); 
      digitalWrite(red, LOW);
      digitalWrite(white, HIGH); 
      delay(200); 
      digitalWrite(white, LOW);
      digitalWrite(green, HIGH); 
      delay(200); 
      digitalWrite(green, LOW);
      digitalWrite(blue, HIGH); 
      delay(200); 
      digitalWrite(blue, LOW);
      digitalWrite(yellow, HIGH); 
      delay(200); 
      digitalWrite(yellow, LOW);
    }

    else if (userData == "PATTERN 4(RIGHT TO LEFT)") {
      digitalWrite(yellow, HIGH); 
      delay(200); 
      digitalWrite(yellow, LOW);
      digitalWrite(blue, HIGH); 
      delay(200); 
      digitalWrite(blue, LOW);
      digitalWrite(green, HIGH); 
      delay(200); 
      digitalWrite(green, LOW);
      digitalWrite(white, HIGH); 
      delay(200); 
      digitalWrite(white, LOW);
      digitalWrite(red, HIGH); 
      delay(200); 
      digitalWrite(red, LOW);
    }

    else if (userData == "PATTERN 5(ALTERNATING)") {
      digitalWrite(red, HIGH);
      digitalWrite(white, LOW);
      digitalWrite(green, HIGH);
      digitalWrite(blue, LOW);
      digitalWrite(yellow, HIGH);
      delay(400);
      digitalWrite(red, LOW);
      digitalWrite(white, HIGH);
      digitalWrite(green, LOW);
      digitalWrite(blue, HIGH);
      digitalWrite(yellow, LOW);
      delay(400);
      digitalWrite(red, LOW);
      digitalWrite(white, LOW);
      digitalWrite(green, LOW);
      digitalWrite(blue, LOW);
      digitalWrite(yellow, LOW);
    }
  }
}
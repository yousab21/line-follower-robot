
// sensors
int Smiddle = 12;
int Sright = 11;
int Sleft = 13;
// motor diver
int LeftMotorPin1 = 5;
int LeftMotorPin2 = 6;
int RightMotorPin1 = 7;
int RightMotorPin2 = 8;
// motor pwm
int LeftMotorPwm = 10;
int RightMotorPwm = 11;

void init() {
  digitalWrite(LeftMotorPin2, LOW);
  digitalWrite(LeftMotorPin1, LOW);
  digitalWrite(RightMotorPin1, HIGH);
  digitalWrite(RightMotorPin2, LOW);
  analogWrite(LeftMotorPwm, 0);
  analogWrite(RightMotorPwm, 0);
}

void goForward() {
  digitalWrite(LeftMotorPin1, HIGH);
  digitalWrite(LeftMotorPin2, LOW);
  digitalWrite(RightMotorPin1, HIGH);
  digitalWrite(RightMotorPin2, LOW);
  analogWrite(LeftMotorPwm, 150);
  analogWrite(RightMotorPwm, 150);
}

void goRight() {
  digitalWrite(LeftMotorPin1, HIGH);
  digitalWrite(LeftMotorPin2, LOW);
  digitalWrite(RightMotorPin1, LOW);
  digitalWrite(RightMotorPin2, LOW);
  analogWrite(LeftMotorPwm, 150);
  analogWrite(RightMotorPwm, 0);
}

void goLeft() {
  digitalWrite(LeftMotorPin1, LOW);
  digitalWrite(LeftMotorPin2, LOW);
  digitalWrite(RightMotorPin1, HIGH);
  digitalWrite(RightMotorPin2, LOW);
  analogWrite(LeftMotorPwm, 0);
  analogWrite(RightMotorPwm, 150);
}

void setup() {
  pinMode(Smiddle, INPUT);
  pinMode(Sright, INPUT);
  pinMode(Sleft, INPUT);
  pinMode(LeftMotorPin1, OUTPUT);
  pinMode(LeftMotorPin2, OUTPUT);
  pinMode(RightMotorPin1, OUTPUT);
  pinMode(RightMotorPin2, OUTPUT);
  pinMode(LeftMotorPwm, OUTPUT);
  pinMode(RightMotorPwm, OUTPUT);
  init();
}
void loop() {
  int SM = digitalRead(Smiddle);
  int SR = digitalRead(Sright);
  int SL = digitalRead(Sleft);

  if (!SM && SR && SL) {
    goForward();
  } else if (!SR && SM && SL) {
    goRight();
  } else if (!SL && SR && SM) {
    goLeft();
  }
}

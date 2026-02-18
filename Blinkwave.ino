void setup() {
  pinMode(11, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(2, OUTPUT);
}

void wavedown(int pin) {
  digitalWrite(pin, HIGH);
  delay(50);

  digitalWrite(pin-1, HIGH);
  delay(50);

  digitalWrite(pin, LOW);
}


void waveup(int pin) {
  digitalWrite(pin, HIGH);
  delay(50);

  digitalWrite(pin+1, HIGH);
  delay(50);

  digitalWrite(pin, LOW);
}

void loop() {
  wavedown(11);
  wavedown(10);
  wavedown(9);
  wavedown(8);
  wavedown(7);
  wavedown(6);
  wavedown(5);
  wavedown(4);
  wavedown(3);
  waveup(2);
  waveup(3);
  waveup(4);
  waveup(5);
  waveup(6);
  waveup(7);
  waveup(8);
  waveup(9);
  waveup(10);
}
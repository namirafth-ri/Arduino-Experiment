// Read & Testing 16 Channel Analog Multiplexer on Protonics Line Tracer Micro

const int S0 = A0;
const int S1 = A1;
const int S2 = A2;
const int S3 = A3;

const int EN = 13;
const int SIG = A5;

int data_sensor[14];

void setup() {
  Serial.begin(9600);

  pinMode(EN, OUTPUT);

  pinMode(S0, OUTPUT);
  pinMode(S1, OUTPUT);
  pinMode(S2, OUTPUT);
  pinMode(S3, OUTPUT);

  digitalWrite(EN, LOW);
}

void loop() {

  for (int i = 0; i < 14; i++) {

    digitalWrite(S0, bitRead(i, 0));
    digitalWrite(S1, bitRead(i, 1));
    digitalWrite(S2, bitRead(i, 2));
    digitalWrite(S3, bitRead(i, 3));

    data_sensor[i] = analogRead(SIG);
  }

  for (int i = 0; i < 16; i++) {
    Serial.print("CH");
    Serial.print(i);
    Serial.print(" = ");
    Serial.println(data_sensor[i]);
  }

  Serial.println("----------------");
  delay(500);
}

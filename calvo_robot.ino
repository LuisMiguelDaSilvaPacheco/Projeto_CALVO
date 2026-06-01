const int DireitoNormal = 2; //ENA
const int IN1 = 3;
const int IN2 = 4;

const int IN3 = 7;
const int IN4 = 6;
const int EsquerdoNormal = 5; //ENB

void setup() {

  pinMode(DireitoNormal, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(EsquerdoNormal, OUTPUT);
}

void loop() {
  AndarFrente();
  delay(2000);
  
  Parar();
  delay(2000);

  AndarTras();
  delay(2000);

  Parar();
  delay(2000);

  AndarEsquerda();
  delay(2000);

  Parar();
  delay(2000);

  AndarDireita();
  delay(2000);

  Parar();
  delay(2000);

}

void AndarFrente() {
  // Motor Esquerdo
  analogWrite(DireitoNormal, 255);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  // Motor Direito
  analogWrite(EsquerdoNormal, 255);
  digitalWrite(IN4, HIGH);
  digitalWrite(IN3, LOW);
}
void AndarTras() {
  // Motor Esquerdo
  analogWrite(DireitoNormal, 255);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  // Motor Direito
  analogWrite(EsquerdoNormal, 255);
  digitalWrite(IN4, LOW);
  digitalWrite(IN3, HIGH);
}
void AndarDireita(){
  // Motor Esquerdo
  analogWrite(DireitoNormal, 255);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  // Motor Direito
  analogWrite(EsquerdoNormal, 150);
  digitalWrite(IN4, LOW);
  digitalWrite(IN3, LOW);
}
void AndarEsquerda(){
  // Motor Esquerdo
  analogWrite(DireitoNormal, 150);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  // Motor Direito
  analogWrite(EsquerdoNormal, 255);
  digitalWrite(IN4, HIGH);
  digitalWrite(IN3, LOW);
}

void Parar(){
  // Motor Esquerdo
  analogWrite(DireitoNormal, 0);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  // Motor Direito
  analogWrite(EsquerdoNormal, 0);
  digitalWrite(IN4, LOW);
  digitalWrite(IN3, LOW);
}
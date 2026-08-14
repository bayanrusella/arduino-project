#include <SoftwareSerial.h>



// L298N pinleri


const int ENA = 11;   // Sol motorlar?n h?z pini
const int IN1 = 10;
const int IN2 = 9;


const int ENB = 6;   // Sa? motorlar?n h?z pini
const int IN3 = 8;
const int IN4 = 7;


int hiz = 180; // 0-255 aras?


SoftwareSerial bluetooth(2,3);
// 2 = Arduino RX  ? HC-05 TXD
// 3 = Arduino TX  ? HC-05 RXD


void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);


  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);


  dur();
 bluetooth.begin(9600);
}


/*void loop() {
  if (Serial.available() > 0) {
    char komut = Serial.read();


    if (komut == 'F' || komut == 'f') ileri();
    if (komut == 'B' || komut == 'b') geri();
    if (komut == 'L' || komut == 'l') sol();
    if (komut == 'R' || komut == 'r') sag();
    if (komut == 'S' || komut == 's') dur();
  }
}*/
void loop() {
  if (bluetooth.available() > 0) {
    char komut = bluetooth.read();


    if (komut == 'F' || komut == 'f') ileri();
    else if (komut == 'B' || komut == 'b') geri();
    else if (komut == 'L' || komut == 'l') sol();
    else if (komut == 'R' || komut == 'r') sag();
    else if (komut == 'S' || komut == 's') dur();
  }
}


void ileri() {
  analogWrite(ENA, hiz);
  analogWrite(ENB, hiz);


  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);


  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}


void geri() {
  analogWrite(ENA, hiz);
  analogWrite(ENB, hiz);


  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);


  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}


void sol() {
  analogWrite(ENA, hiz);
  analogWrite(ENB, hiz);


  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);


  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}


void sag() {
  analogWrite(ENA, hiz);
  analogWrite(ENB, hiz);


  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);


  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}


void dur() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
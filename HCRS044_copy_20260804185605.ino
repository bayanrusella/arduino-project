
// sol motorlar için geçerli
const int ENA =11;
const int IN1 = 10;
const int IN2= 9;

// sağ motorlar için geçerli
const int ENB=6;
const int IN3=8;
const int IN4=7;


// 
void setup()  {
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);


}
 
// deneme süreci motorlar çalışıyor mu bakalım?
void loop(){
   
   Motorhiziil(150);
   delay(2000)
   
   dur();
   delay(1000);

   Motorhizige(150);
   delay(2000);

   dur();
   delay(1000);


} 

//Motorun ileri yönde çalışması için oluşturduk.
  void Motorhiziil(int 150){

    analogWrite(ENA, 150);
    analogWrite(ENB, 150);

    dijitalWrite(IN1,HIGH);
    digitalWrite(IN2,LOW);

    digitalWrite(IN3,HIGH);
    digitalWrite(IN4,LOW);


  }
    
//Motorun geriye gitmesi için. digitalWrite
   void Motorhizige(int 150){

    AnalogWrite(ENA, 150);
    AnalogWrite(ENB, 150);

    digitalWrite(IN1,LOW);
    digitalWrite(IN2,HIGH);

    digitalWrite(IN3,LOW);
    digitalWrite(IN4,HIGH);


   }
   


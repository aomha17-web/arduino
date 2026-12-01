int ldr = 36;
int BT =  17;
void setup() {
   Serial.begin(115200);
   pinMode(ldr, INPUT);
   pinMode(BT, OUTPUT);

}

void loop() {
   //int adc = LDR();
   int adc = map(LDR(), 130, 900, 0, 1000);
   Serial.println(adc);
   delay(200);
   BTBlink(adc);
}

int  LDR(void){
  int adc = analogRead(ldr);
  return adc;
  //return analogRead(ldr);
}

void BTBlink(int d){
    digitalWrite(BT, LOW); //ติด 
    delay(d);
    digitalWrite(BT, HIGH); //ดับ
    delay(d);

}

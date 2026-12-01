int ldr = 36;
void setup() {
   Serial.begin(115200);
   pinMode(ldr, INPUT);

}

void loop() {
   int adc = LDR();
   Serial.println(adc);
   delay(200);
}

int  LDR(void){
  int adc = analogRead(ldr);
  return adc;
  //return analogRead(ldr);
}
int ldr = 36;
int BT =  17;
int WIFI = 2;
void setup() {
   Serial.begin(115200);
   pinMode(ldr, INPUT);
   pinMode(BT, OUTPUT);
   pinMode(WIFI, OUTPUT);

}

void loop() {
   //int adc = LDR();
   int adc = map(LDR(), 130, 900, 10, 100);
   Serial.println(adc);
   if (adc < 50) {
    // แสงน้อย BT กระพริบ, WIFI ดับ
  
    BTBlink(200);
  } else {
    // แสงเยอะ BT ดับ, WIFI กระพริบ

    WIFIBlink(200);
  }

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

void WIFIBlink(int d){
    digitalWrite(WIFI, LOW); //ติด 
    delay(d);
    digitalWrite(WIFI, HIGH); //ดับ
    delay(d);

}


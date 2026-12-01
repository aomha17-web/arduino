int BT = 17;
int WIFI = 2;
int NTP = 15;
void setup() {
  pinMode(BT, OUTPUT);
  pinMode(WIFI, OUTPUT);
  pinMode(NTP, OUTPUT);

}

void loop() {
    BTBlink();
    WIFIBlink();
    NTPBlink(1000);
}

void BTBlink(void){
    digitalWrite(BT, LOW); //ติด 
    delay(200);
    digitalWrite(BT, HIGH); //ดับ
    delay(200);
    

}

void WIFIBlink(void){
     digitalWrite(WIFI, LOW); //ติด 
    delay(500);
    digitalWrite(WIFI, HIGH); //ดับ
    delay(500);

}

void NTPBlink(int d){
     digitalWrite(NTP, LOW); //ติด 
    delay(d);
    digitalWrite(NTP, HIGH); //ดับ
    delay(d);

}
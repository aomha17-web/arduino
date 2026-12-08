int ldr = 36;
int BT = 17;
int WIFI = 2;  
int BUZZER = 13; 

void setup() {
  Serial.begin(115200);
  pinMode(ldr, INPUT);
  pinMode(BT, OUTPUT);
  pinMode(WIFI, OUTPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  int adc = map(LDR(), 130, 900, 100, 2000);
  Serial.println(adc);

  if (adc < 1000) {
    // แสงน้อย: BT กระพริบ + เสียงต่ำ, WIFI ดับ
    BTBlink(200);
    SoundLow(200);
  } else {
    // แสงเยอะ: BT ดับ, WIFI กระพริบ + เสียงสูง
    WIFIBlink(200);
    SoundHigh(200);
  }
}

int LDR(void) {
  int adc = analogRead(ldr);
  return adc;
}

void BTBlink(int d) {
  digitalWrite(BT, LOW); // ติด
  delay(d);
  digitalWrite(BT, HIGH); // ดับ
  delay(d);
}

void WIFIBlink(int d) {
  digitalWrite(WIFI, LOW); // ติด
  delay(d);
  digitalWrite(WIFI, HIGH); // ดับ
  delay(d);
}

void SoundLow(int d) {
  tone(BUZZER, 1200);  // ความถี่เสียง
  delay(d);
  noTone(BUZZER);    // ปิดเสียง
}

void SoundHigh(int d) {
  tone(BUZZER, 2400); // ความถี่เสียง
  delay(d);
  noTone(BUZZER);     // ปิดเสียง
}
// LED layout: 0   1
//             2 6 3
//             4   5
const int leds[7]={2,3,4,5,6,7,8};
const int button=9,buzzer=10;
const byte faces[6]={64,33,97,45,109,63};
void showFace(int n){
 byte mask=faces[n-1];
 for(int i=0;i<7;i++)digitalWrite(leds[i],(mask>>i)&1);
}
void setup(){
 for(int i=0;i<7;i++)pinMode(leds[i],OUTPUT);
 pinMode(button,INPUT_PULLUP);pinMode(buzzer,OUTPUT);
 randomSeed(analogRead(A0));
}
void loop(){
 static bool last=HIGH,stable=HIGH;
 static unsigned long changed=0;
 bool r=digitalRead(button);
 if(r!=last){changed=millis();last=r;}
 if(millis()-changed>30 && r!=stable){
  stable=r;
  if(stable==LOW){
   for(int i=0;i<8;i++){showFace(random(1,7));tone(buzzer,1000,40);delay(70);}
   int n=random(1,7);showFace(n);tone(buzzer,1500,150);
  }
 }
}

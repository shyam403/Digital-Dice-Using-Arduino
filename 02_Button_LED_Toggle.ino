const int button=2, led=13;
bool last=HIGH, stable=HIGH, state=false;
unsigned long changed=0;
void setup(){pinMode(button,INPUT_PULLUP);pinMode(led,OUTPUT);}
void loop(){
 bool r=digitalRead(button);
 if(r!=last){changed=millis();last=r;}
 if(millis()-changed>30 && r!=stable){
  stable=r;
  if(stable==LOW){state=!state;digitalWrite(led,state);}
 }
}

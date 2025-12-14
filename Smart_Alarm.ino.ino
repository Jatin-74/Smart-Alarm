// smart dustbin

int sonar = 9;
int servo = 8;
int dark = 10;
int pump = 7;




void setup() {
  // put your setup code here, to run once:
 pinMode(sonar,INPUT);
 pinMode(servo,OUTPUT);
 pinMode(dark,INPUT);
 pinMode(pump,OUTPUT);

digitalWrite(servo, LOW);
digitalWrite(pump, LOW);
 
}

void loop() {
  // put your main code here, to run repeatedly:
 



if (digitalRead(dark)==LOW && digitalRead(sonar)==HIGH){

digitalWrite(servo, HIGH);
digitalWrite(pump, HIGH);
delay(2000);
digitalWrite(servo,LOW);
digitalWrite(pump,LOW);
}


if (digitalRead(sonar)==LOW && digitalRead(dark)==LOW){

digitalWrite(servo,LOW);
digitalWrite(pump,LOW);
}
  if (digitalRead(dark)==HIGH && digitalRead(sonar)==HIGH){

digitalWrite(servo,LOW);
digitalWrite(pump,LOW);
}

  if (digitalRead(dark)==HIGH && digitalRead(sonar)==LOW){

digitalWrite(servo,LOW);
digitalWrite(pump,LOW);
}
}


 

 
 



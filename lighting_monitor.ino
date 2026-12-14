int LDR = A3;
int greenLED = 2;
int redLED = 12;
int buzz = 4;
int button1 = 7;
int button2 =8;
String state = "AUTO";
int button1new;
int button1old = 1;
int button2new;
int button2old = 1;
unsigned long darkstart;
int LDRval;
int LDRout;
int LEDstate = 0;

int d1=250;

void setup() {
  pinMode(LDR,INPUT);
  pinMode(greenLED,OUTPUT);
  pinMode(redLED,OUTPUT);
  pinMode(buzz,OUTPUT);
  pinMode(button1,INPUT_PULLUP);
  pinMode(button2,INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  LDRval = analogRead(LDR);
  LDRout = map(LDRval,0,1023,0,255);

  button1new = digitalRead(button1);
  button2new = digitalRead(button2);
  Serial.print("button 1 ");
  Serial.println(button1new);
  Serial.print("button2 ");
  Serial.println(button2new);

  delay(d1);
  
  
  if (button1new == 0 && button1old ==1 ){
    if (state == "AUTO"){
      state ="MANUAL";
      digitalWrite(redLED,LOW);
      digitalWrite(buzz,LOW);
      digitalWrite(greenLED,LOW);
      LEDstate = 0;
    }
    else{
      state ="AUTO";
      darkstart = 0;
    }      
  }
  if (state == "MANUAL"){
    
    if (button2new == 0 && button2old == 1){
      if (LEDstate == 0){
        digitalWrite(greenLED,HIGH);
        LEDstate = 1;
      }
      else{
        digitalWrite(greenLED,LOW);
        LEDstate = 0;
      }
    }
    
  }
  else{
    if (LDRout < 20){
      digitalWrite (redLED,HIGH);
      digitalWrite (greenLED,LOW);
      digitalWrite(buzz,LOW);
      if (darkstart == 0){
        darkstart = millis();
      }
      if (millis()- darkstart >= 5000){
        digitalWrite(buzz, HIGH);
      }
    }

    else if (LDRout > 55){
      darkstart = 0;

      digitalWrite (greenLED,HIGH);
      digitalWrite(redLED,LOW);
      digitalWrite(buzz,LOW);
    }

    else{
      darkstart = 0;

      digitalWrite (greenLED,LOW);
      digitalWrite(redLED,LOW);
      digitalWrite(buzz,LOW);
    }
   
  }
  button2old = button2new;
  button1old = button1new;

  Serial.println(LDRout);
}

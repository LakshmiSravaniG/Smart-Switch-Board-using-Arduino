void setup() {
  Serial.begin(9600);               // initialize serial
  pinMode(6,INPUT); // set arduino pin to input mode
  pinMode(5,INPUT);
  pinMode(4,INPUT);
  pinMode(3,INPUT);
  pinMode(13,OUTPUT);       // set arduino pin to output mode
  pinMode(12,OUTPUT);
  pinMode(9,OUTPUT);
  pinMode(8,OUTPUT);  
}

void loop() {
  int touchState1 = digitalRead(6); // read new state
  int touchState2 = digitalRead(5);
  int touchState3 = digitalRead(4);
  int touchState4 = digitalRead(3);
  if (touchState1 == HIGH) {
    Serial.println("The sensor is being touched");
    digitalWrite(13,HIGH); // turn on 
  }
  else
  if (touchState1 == LOW) {
    Serial.println("The sensor is untouched");
    digitalWrite(6,LOW);  // turn off
  }
  if (touchState2 == HIGH) {
    Serial.println("The sensor is being touched");
    digitalWrite(12,HIGH);    
  } 
  else   
  if (touchState2 == LOW) {
    Serial.println("The sensor is untouched");     
    digitalWrite(5,LOW);
  }
  if (touchState3 == HIGH) {
    Serial.println("The sensor is being touched");
    digitalWrite(9,HIGH);
  }
  else  
  if (touchState3 == LOW) {
    Serial.println("The sensor is untouched");
    digitalWrite(4,LOW);    
  }
  if (touchState4 == HIGH) {
    Serial.println("The sensor is being touched");
    digitalWrite(8,HIGH);
  }
  else 
  if (touchState4 == LOW) {
    Serial.println("the sensor is untouched");
    digitalWrite(3,LOW);  
  }  
}

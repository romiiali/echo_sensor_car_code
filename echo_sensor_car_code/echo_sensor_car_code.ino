int trigPin=3;
int echoPin=4;

long duration, distance;

  #define A1 5
  #define A2 6
  #define B1 7
  #define B2 8
  #define EnA 9
  #define EnB 10

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  
  for(int i=5; i<=10;i++){
    pinMode(i,OUTPUT);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);

  duration=pulseIn(echoPin,HIGH);
  distance=(duration/2)*0.0343;

  if(distance<=40){
    stop();
    delay(200);
    backward();
    delay(200);
    turnRight();
    delay(1000);
  }else{
    forward();
  }
  delay(100);
}

void forward(){
  digitalWrite(A1,HIGH);
  digitalWrite(A2,LOW);
  digitalWrite(B1,HIGH);
  digitalWrite(B2,LOW);
  analogWrite(EnA,150);
  analogWrite(EnB,150);
}

void backward(){
  digitalWrite(A1,LOW);
  digitalWrite(A2,HIGH);
  digitalWrite(B1,LOW);
  digitalWrite(B2,HIGH);
  analogWrite(EnA,150);
  analogWrite(EnB,150);
}

void turnLeft(){
  digitalWrite(A1,LOW);
  digitalWrite(A2,LOW);
  digitalWrite(B1,HIGH);
  digitalWrite(B2,LOW);
  analogWrite(EnA,0);
  analogWrite(EnB,150);
}

void turnRight(){
  digitalWrite(A1,HIGH);
  digitalWrite(A2,LOW);
  digitalWrite(B1,LOW);
  digitalWrite(B2,LOW);
  analogWrite(EnA,150);
  analogWrite(EnB,0);
}

void stop(){
  digitalWrite(A1,LOW);
  digitalWrite(A2,LOW);
  digitalWrite(B1,LOW);
  digitalWrite(B2,LOW);
  analogWrite(EnA,0);
  analogWrite(EnB,0);
}




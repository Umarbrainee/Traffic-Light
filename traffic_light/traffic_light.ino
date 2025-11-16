int Led_Red; // Introduce Variable for Red Light
int Led_Yellow; //  Introduce Variable for Yellow Light
int Led_Green;  // Introduce Variable for Green Light


void setup() {
  Led_Red = 13; // Declare the Variables according to the pins on Arduino
  Led_Yellow = 9;
  Led_Green = 6;
  pinMode (Led_Red, OUTPUT); // Led pins are selected as output
  pinMode (Led_Yellow, OUTPUT);
  pinMode (Led_Green, OUTPUT);
}

void loop() {
  digitalWrite(Led_Red,HIGH); // red led will turn on for 2 sec.
  delay (2000); // You can also connect a buzzer in parrallel with the red led to make a buzz when the red light turns on.
  digitalWrite(Led_Red, LOW); // then turn off
  digitalWrite(Led_Yellow,HIGH); // yellow led will turn for 1 sec.
  delay (1000); 
  digitalWrite(Led_Yellow, LOW); // then turn off
  digitalWrite(Led_Green,HIGH); // green led will turn on for 5 sec.
  delay (5000);
  digitalWrite(Led_Green, LOW); // then turn off
  digitalWrite(Led_Yellow,HIGH); // yellow led will turn on for 1 sec.
  delay (1000);
  digitalWrite(Led_Yellow, LOW); // then turn off.
}

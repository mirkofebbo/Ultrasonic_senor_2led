#include <NewPing.h>
// How does a Ultrasonic sensor work ? 
// https://randomnerdtutorials.com/complete-guide-for-ultrasonic-sensor-hc-sr04/
// CCI doc https://wiki.cci.arts.ac.uk/books/how-to-guides/page/using-a-hc-sr04-distance-sensor

// Ultrasonic sensor Pins:
//     VCC: +5VDC
//     Trig : Trigger (INPUT) - Pin11
//     Echo: Echo (OUTPUT) - Pin  12
//     GND: GND

                    
//Setup pins
#define TRIG_PIN 9    // Trigger
#define ECHO_PIN 10    // Echo
#define RED_LED_PIN 13 
#define GREEN_LED_PIN 12

//Sensor setup 
#define maxDistance 400
NewPing sonar( TRIG_PIN, ECHO_PIN, maxDistance);
float sensorVal = 0.0;

void setup(){
  // Ultrasonic sensor 
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  
  // led pins
  pinMode(RED_LED_PIN, OUTPUT); 
  pinMode(GREEN_LED_PIN, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  // get constantly updated with new values
  sensorVal = sonar.ping_cm(); 
  
  // action based on sensor values
  if ((sensorVal >= 100) && (sensorVal <=300)){
    digitalWrite(GREEN_LED_PIN,HIGH); //turn on the green led
    digitalWrite(RED_LED_PIN, LOW); // making sure the red led is off
    
  } else if (sensorVal > 300) {
    digitalWrite(RED_LED_PIN, HIGH); // turning on the red led 
    digitalWrite(GREEN_LED_PIN, LOW); // making sure the green led is off 
    
  } else {
    digitalWrite(GREEN_LED_PIN, LOW);
   	digitalWrite(RED_LED_PIN, LOW);

  }
  Serial.print("sensorVal = ");
  Serial.println(sensorVal);
  delay(100); 
}

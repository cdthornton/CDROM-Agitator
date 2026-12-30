// Arduino Code:  Source: http://www.instructables.com/id/CD-ROM-Agitator/
// Arduino Nano (processor: ATmega328)

const int switchPin = 2;    // switch input
const int motor1Pin = 3;    // H-bridge leg 1 (pin 2, 1A)
const int motor2Pin = 4;    // H-bridge leg 2 (pin 7, 2A)
const int enablePin = 9;    // H-bridge enable pin

const int heat1Pin = 8;
const int heat2Pin = 7;
const int heatEnablePin = 6;


//Pot code
int iPot = A0;
int oPWM = 5;

int tocdo = 0;
int vPot = 0;

void setup() {
  // set the switch as an input:
  pinMode(switchPin, INPUT);

  // set all the other pins you're using as outputs:
  pinMode(motor1Pin, OUTPUT);
  pinMode(motor2Pin, OUTPUT);
  pinMode(enablePin, OUTPUT);

  pinMode(heat1Pin, OUTPUT);
  pinMode(heat2Pin, OUTPUT);
  pinMode(heatEnablePin, OUTPUT);
  
//  pinMode(ledPin, OUTPUT);

  // set enablePin high so that motor can turn on:
  //analogWrite(enablePin, HIGH);

//Pot pinmodes
  pinMode(oPWM, OUTPUT);
  pinMode(iPot, INPUT);  

}

void loop() {
       //Set motor power PWM based on Potentiometer
        vPot = analogRead(iPot);
        tocdo = map(vPot, 0, 1023, 150, 255);
          
          analogWrite(heatEnablePin, 255);

          //Heat PWM
          //analogWrite(enablePin, tocdo);
           digitalWrite(enablePin, HIGH);
                
          //Run heat
          digitalWrite(heat1Pin, HIGH);   // set leg 1 of the H-bridge low
          digitalWrite(heat2Pin, LOW);  // set leg 2 of the H-bridge high
          //delay(2000);                  // waits for 2 seconds

          //Run heat
         // digitalWrite(heat1Pin, LOW);   // set leg 1 of the H-bridge low
         // digitalWrite(heat2Pin, HIGH);  // set leg 2 of the H-bridge high
          //delay(2000);                  // waits for 2 seconds
          
          //Run motor
          
          digitalWrite(motor1Pin, LOW);   // set leg 1 of the H-bridge low
          digitalWrite(motor2Pin, HIGH);  // set leg 2 of the H-bridge high
        delay(400);                  // waits for a second
      
        // if the switch is low, motor will turn in the other direction:
      
          digitalWrite(motor1Pin, HIGH);  // set leg 1 of the H-bridge high
          digitalWrite(motor2Pin, LOW);   // set leg 2 of the H-bridge low
         delay(500);                    // waits for a second
    // }
}

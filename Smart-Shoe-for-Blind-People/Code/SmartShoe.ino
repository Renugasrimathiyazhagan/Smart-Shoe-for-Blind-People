
#define trigPin 9           // Trig Pin Of HC-SR04
#define echoPin 8            // Echo Pin Of HC-SR04
#define BUZ 13               // Buzzer

long duration, distance;

void setup()
{
   Serial.begin(9600);

   pinMode(BUZ, OUTPUT);
   pinMode(trigPin, OUTPUT);
   pinMode(echoPin, INPUT);
}

void loop()
{
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration / 58.2;

  Serial.println(distance);

  delay(10);

  if (distance < 15)
  {
    // Turn BUZZER ON and OFF 5 times
    for (int i = 0; i < 5; i++)
    {
      digitalWrite(BUZ, HIGH);
      delay(50);

      digitalWrite(BUZ, LOW);
      delay(50);
    }
  }
}

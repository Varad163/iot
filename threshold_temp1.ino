const int sensorPin = A5;      
const int buzzerPin = 5;       
const float threshold = 70.0;  

void setup() {
  Serial.begin(9600);
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  int sensorValue = analogRead(sensorPin);
  float voltage = sensorValue * (5.0 / 1023.0);
  float temperatureC = (voltage * 100.0)-50;  // LM35 gives 10mV per °C

 
  Serial.print(" Temperature: ");
  Serial.print(temperatureC);
  Serial.println(" °C");

  if (temperatureC > threshold) {
    digitalWrite(buzzerPin, HIGH);
    Serial.println("⚠️ Temperature crossed threshold! Buzzer ON");
  } else {
    digitalWrite(buzzerPin, LOW);
  }

  delay(1000);
}

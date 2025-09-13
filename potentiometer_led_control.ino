int red_led = 4, yellow_led = 3, green_led = 2;
int ao_digital_value = 0;

void setup() {
  pinMode(A0, INPUT);
  pinMode(red_led, OUTPUT);
  pinMode(yellow_led, OUTPUT);
  pinMode(green_led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  ao_digital_value = analogRead(A0);
  Serial.println(ao_digital_value);

  if (ao_digital_value <= 300) {
    digitalWrite(red_led, HIGH);
    digitalWrite(yellow_led, LOW);
    digitalWrite(green_led, LOW);
  } 
  else if (ao_digital_value <= 600) {
    digitalWrite(red_led, LOW);
    digitalWrite(yellow_led, HIGH);
    digitalWrite(green_led, LOW);
  } 
  else if (ao_digital_value <= 900) {
    digitalWrite(red_led, LOW);
    digitalWrite(yellow_led, LOW);
    digitalWrite(green_led, HIGH);
  } 
  else {
    digitalWrite(red_led, HIGH);
    digitalWrite(yellow_led, HIGH);
    digitalWrite(green_led, HIGH);
  }

  delay(100);
}

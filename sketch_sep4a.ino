const int trigPin = 12;
const int echoPin = 14;
const int buzzer = 27;
long duration;
float distance;

void setup() {
    pinMode(buzzer, OUTPUT);
    pinMode(trigPin, OUTPUT);
    pinMode(echoPin, INPUT);
    Serial.begin(9600);
}

void loop() {
    measureDistance();
}

void measureDistance() {
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);

    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    duration = pulseIn(echoPin, HIGH);
    distance = duration * 0.034 / 2.0;  // Gunakan float agar lebih akurat

    if (distance <= 10.0) {
        digitalWrite(buzzer, HIGH);
    } else {
        digitalWrite(buzzer, LOW);
    }

    Serial.print("Distance: ");
    Serial.println(distance);

    delay(100);  // Tambahkan delay untuk stabilisasi
}
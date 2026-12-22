#define LED_PIN 2

void setup()
{
    // Configure GPIO 2 as an output pin
    pinMode(LED_PIN, OUTPUT);
}

void loop()
{
    // Turn LED ON
    digitalWrite(LED_PIN, HIGH);
    delay(500);

    // Turn LED OFF
    digitalWrite(LED_PIN, LOW);
    delay(500);
}
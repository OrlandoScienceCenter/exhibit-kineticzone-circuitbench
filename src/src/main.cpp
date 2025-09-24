#include <Arduino.h>
void setup()
{
    // Set pins we'll use to drive the LEDs

    for (int i = 2; i < 9; i++)
    {
        pinMode(i, OUTPUT);
        digitalWrite(i, LOW);
    }

    // Now turn them on in ascending order
    for (int i = 2; i < 9; i++)
    {
        digitalWrite(i, HIGH);
        delay(100);
    }
}

void loop()
{
    delay(100);
}
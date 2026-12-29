/*
 * ============================================================
 *  AmperiaSTEM — BUZZER
 *
 *  Демонструє подачу сигналу 2300 Гц на п'єзозумер.
 * 
 *  Demonstrates a 2300 Hz signal for a passive piezo buzzer.
 * ============================================================
 */

#include <Arduino.h>

constexpr uint8_t buzzerPin = A0;
constexpr unsigned int buzzerFrequencyHz = 2300;

void setup()
{
}

void loop()
{
    tone(buzzerPin, buzzerFrequencyHz);
    delay(1000);

    noTone(buzzerPin);
    delay(1000);
}

/*
 * Helmet Hygiene System -- reconstructed reference firmware
 * Adapted from the May 2026 Design Thinking project report.
 *
 * Requires DHT sensor library by Adafruit (DHT11).
 * Pin assignments and relay polarity are reference choices; check wiring first.
 * The blue LED only represents the sanitization concept. No UV hardware.
 */

#include <DHT.h>
#include "HygieneLogic.h"

const int DHT_PIN = 2;
const int RED_LED = 3;
const int GREEN_LED = 4;
const int BLUE_LED = 5;
const int FAN_RELAY = 6;
const int DEMO_BUTTON = 7;
const int GAS_PIN = A0;

const int RELAY_ON = LOW;    // Assumes an active-low 5 V relay module.
const int RELAY_OFF = HIGH;  // Reverse both constants for active-high modules.
const unsigned long SAMPLE_INTERVAL = 2000;

DHT dht(DHT_PIN, DHT11);

void setOutputs(HygieneState state) {
    digitalWrite(RED_LED, state == ELEVATED || state == SENSOR_ERROR ? HIGH : LOW);
    digitalWrite(GREEN_LED, state == WITHIN_LIMITS ? HIGH : LOW);
    digitalWrite(BLUE_LED, state == ELEVATED ? HIGH : LOW);
    digitalWrite(FAN_RELAY, state == ELEVATED ? RELAY_ON : RELAY_OFF);
}

void setup() {
    // Preload the relay OFF level before enabling the output.
    digitalWrite(FAN_RELAY, RELAY_OFF);
    pinMode(FAN_RELAY, OUTPUT);
    pinMode(RED_LED, OUTPUT);
    pinMode(GREEN_LED, OUTPUT);
    pinMode(BLUE_LED, OUTPUT);
    pinMode(DEMO_BUTTON, INPUT_PULLUP);
    pinMode(GAS_PIN, INPUT);

    setOutputs(SENSOR_ERROR);
    Serial.begin(9600);
    dht.begin();
    Serial.println("Helmet Hygiene System - reference prototype");
    delay(SAMPLE_INTERVAL);
}

void loop() {
    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();
    int gas = analogRead(GAS_PIN);
    bool demoPressed = digitalRead(DEMO_BUTTON) == LOW;

    HygieneState state = classifyHygiene(temperature, humidity, gas, demoPressed);
    setOutputs(state);

    if (state == SENSOR_ERROR) {
        Serial.println("Sensor error - check connections; fan OFF.");
    } else {
        Serial.print("Temp: ");
        Serial.print(temperature, 2);
        Serial.print(" C | Humidity: ");
        Serial.print(humidity, 2);
        Serial.print(" % | Gas: ");
        Serial.println(gas);

        if (state == ELEVATED) {
            Serial.println(demoPressed ?
                "Fan ON - Demo warning (button held)" :
                "Fan ON - Unhygienic (threshold exceeded)");
        } else {
            Serial.println("Fan OFF - Hygienic (within project thresholds)");
        }
    }

    delay(SAMPLE_INTERVAL);
}

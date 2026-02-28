#include <Arduino.h>

/**
 * @file main.cpp
 * @brief Embedded Touch Detection System using TTP223
 * @author Vansh Saxena
 * @date 2026-02-28
 *
 * @details
 * This program reads digital touch input from the TTP223 touch sensor.
 * When the sensor is touched, it outputs HIGH.
 * The system prints touch status to the Serial Monitor.
 */

// Define touch sensor digital pin
#define TOUCH_PIN 2

// Variable to store touch state
int touchState;

/**
 * @brief Initializes serial communication and configures touch sensor pin.
 */
void setup() {

    Serial.begin(9600);
    pinMode(TOUCH_PIN, INPUT);

    Serial.println("Touch Detection System Initialized");
}

/**
 * @brief Continuously reads touch sensor and prints touch status.
 *
 * HIGH -> Touch detected
 * LOW  -> No touch
 */
void loop() {

    // Read digital value from touch sensor
    touchState = digitalRead(TOUCH_PIN);

    if (touchState == HIGH) {
        Serial.println("Touch Detected");
    }
    else {
        Serial.println("No Touch");
    }

    // Delay for stable output
    delay(300);
}
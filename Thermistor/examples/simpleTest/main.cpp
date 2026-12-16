#include <Arduino.h>    // Include standard Arduino core library
#include <Thermistor.h> // Include custom Thermistor library

// Initialize the Thermistor object with nominal resistance, series resistor, and Beta coefficient
Thermistor thermistor(5000.0, 5600.0, 3470.0);

void setup()
{
    pinMode(A0, INPUT); // Configure analog pin A0 as an input
    Serial.begin(9600); // Start serial communication at 9600 baud
}

void loop()
{
    int addc = analogRead(A0);                         // Read the raw analog value (ADC) from pin A0
    double temp = thermistor.getTemperature(addc, 'C'); // Convert the raw reading to temperature in Celsius

    // Print the measured temperature to the Serial Monitor
    Serial.print("Temperature : ");
    Serial.print(temp);
    Serial.println(" C ");

    delay(5000); // Wait 5 seconds before the next reading
}
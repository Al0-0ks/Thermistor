# Thermistor library

_A project completed as a lab assignment for object-oriented programming._

This library allows extracting the temperature measured by a thermistor.

A voltage divider with a fixed resistor R0 is constructed. The thermistor must be connected to Vcc and R0. The other terminal of R0 is connected to ground. The point between the two resistors is connected to an analog input of an Arduino, ESP32, or other equipment.

<img width="501" height="643" alt="image" src="https://github.com/user-attachments/assets/0200ffa2-1ad2-4dcb-b206-b3621d35cd77" />

The constructor of the implemented class receives, in order:

* **Rref** : the value of the thermistor at its reference temperature
* **R0** : the value of the fixed resistor associated with the thermistor on the voltage divider
* **Beta** : the Beta value of the thermistor
* **samplingBitsNumber** : the number of bits of analog input sampling (10 by default)
* **Vcc** : the value of the supply voltage (5V by default)
* **T0** : the reference temperature of the thermistor in Kelvin (298.15 (25°C) by default)

## Example

```cpp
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

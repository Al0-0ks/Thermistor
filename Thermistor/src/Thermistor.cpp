#include <Arduino.h>    // Include standard Arduino core library
#include <Thermistor.h> // Include Thermistor class declaration

using namespace std;

// Initialize member variables with the provided thermistor and ADC parameters
Thermistor::Thermistor(double Rref, double R0, double Beta, unsigned samplingBitsNumber, double Vcc, double T0)
{
    this->Rref = Rref;
    this->R0 = R0;
    this->Beta = Beta;
    this->samplingBitsNumber = samplingBitsNumber;
    this->Vcc = Vcc;
    this->T0 = T0;
}

// Calculate temperature in Kelvin using the Beta equation, then convert to the requested unit
double Thermistor::getTemperature(double adc, char unit)
{
    // Compute temperature in Kelvin from the raw ADC value and Beta parameter
    double temp = 1 / ((1 / T0) + (1 / Beta) * log((R0 * ((pow(2, samplingBitsNumber) - 1) / adc - 1)) / Rref));

    // Convert from Kelvin to the target temperature scale
    switch (unit)
    {
    case 'C':
        return temp - 273.15; // Convert Kelvin to Celsius
        break;
    case 'F':
        return ((temp - 273.15) * 9.0 / 5.0) + 32.0; // Convert Kelvin to Fahrenheit
        break;
    default:
        return temp; // Default to Kelvin ('K')
        break;
    }
}
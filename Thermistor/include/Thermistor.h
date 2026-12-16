// Offset used to convert between Kelvin and Celsius
const double ZERO_CELSIUS = 273.15;

// Class representing an NTC thermistor for temperature calculation
class Thermistor
{
private:
    double Rref, R0, Beta, T0, Vcc; // Series reference resistor, nominal resistance at T0, Beta coefficient, reference temp (K), and supply voltage
    unsigned samplingBitsNumber;    // ADC resolution in bits (e.g., 10 bits -> 0..1023)

public:
    // Constructor with default values for standard Arduino ADC resolution (10-bit), 5V supply, and 25°C (298.15 K)
    Thermistor(double Rref, double R0, double Beta, unsigned samplingBitsNumber = 10,
               double Vcc = 5, double T0 = 298.15);

    // Compute temperature from a raw ADC reading; unit can be 'K' (Kelvin), 'C' (Celsius), or 'F' (Fahrenheit)
    double getTemperature(double adc, char unit = 'K');
};
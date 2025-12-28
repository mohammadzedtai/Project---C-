#include <iostream>
using namespace std;

class P {
protected:
    float temperature; 
public:
    void setTemperature(float temp) {
        temperature = temp;
    }
};

class Q : public P {
public:
    float toFahrenheit() {
        return (temperature * 9 / 5) + 32;
    }
};

class R : public Q {
public:
    float toKelvin() {
        return temperature + 273.15;
    }
};

int main() {
    R obj;
    float tempCelsius;

    cout << "Enter temperature in Celsius: ";
    cin >> tempCelsius;

    obj.setTemperature(tempCelsius);

    float fahrenheit = obj.toFahrenheit();
    float kelvin = obj.toKelvin();

    cout << "Fahrenheit: " << fahrenheit << " °F" << endl;
    cout << "Kelvin: " << kelvin << " K" << endl;

    return 0;
}

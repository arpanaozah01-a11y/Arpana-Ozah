#include <iostream>
#include <cctype>  
using namespace std;
//This code is developed by Arpana Ozah


float celsiusToFahrenheit(float celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}


float fahrenheitToCelsius(float fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}

int main() {
    float temperature;
    char unit;

    cout << "Enter the temperature value: ";
    cin >> temperature;

    cout << "Is this in Celsius or Fahrenheit? (C/F): ";
    cin >> unit;


    unit = tolower(unit);

    if (unit == 'c') {
        float fahrenheit = celsiusToFahrenheit(temperature);
        cout << temperature << "°C is " << fahrenheit << "°F" << endl;
    } else if (unit == 'f') {
        float celsius = fahrenheitToCelsius(temperature);
        cout << temperature << "°F is " << celsius << "°C" << endl;
    } else {
        cout << "Invalid unit entered. Please enter 'C' for Celsius or 'F' for Fahrenheit." << endl;
    }

    return 0;
}

#include <iostream>

using namespace std;

namespace UnitConvert {
    double Celsius(double f) {
        return (f - 32) * 5/9;
    }

    double Fahrenheit(double c) {
        return (c * 9/5) + 32;
    }
}

int main() {
    double temperature;
    char unit;

    cout << "Welcome to the Temperature Unit converter program!" << endl;
    
    cout << "How much degrees?: ";
    cin >> temperature;

    cout << "What unit is your temperature input?: ";
    cin >> unit;

    if (unit == 'C') {
        double converted = UnitConvert::Fahrenheit(temperature);

        cout << "Converted: " << converted << "F";

        return 0;
    } else if (unit == 'F') {
        double converted = UnitConvert::Celsius(temperature);

        cout << "Converted: " << converted << "C";

        return 0;
    }
    

    return 0;
}
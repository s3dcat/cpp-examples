#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double first, second;
    cout << "Welcome to first C++ program!" << endl;

    cout << "Enter first number: " << endl;
    cin >> first;

    cout << "Enter second number: " << endl;
    cin >> second;

    cout << "--- BASIC OPERATIONS ---" << endl;
    cout << "Sum (+): " << first+second
    << ", Sub (-): "<< first-second
    << ", Mult (*): " << first*second
    << ", Div (/): " << first/second
    << endl;

    cout << "=== ADVANCED OPERATIONS ===" << endl;
    cout << "Power: " << pow(first, second)
    << ", Remainder of div: " << fmod(first, second)
    << endl;

    return 0;
}
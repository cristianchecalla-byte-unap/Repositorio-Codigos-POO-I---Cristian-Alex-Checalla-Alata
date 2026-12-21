#include <iostream>
using namespace std;

int main() {
    float celsius;
    cout << "Ingrese grados Celsius: ";
    cin >> celsius;
    cout << "Fahrenheit: " << (celsius * 9.0 / 5.0) + 32 << endl;
    cout << "Kelvin: " << celsius + 273.15 << endl;

    return 0;
}

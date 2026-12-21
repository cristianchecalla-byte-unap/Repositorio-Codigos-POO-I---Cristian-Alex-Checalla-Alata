#include <iostream>
using namespace std;

double potencia(double base, int exp) {
    if (exp == 0) return 1;
    if (exp < 0) return 1.0 / potencia(base, -exp);
    return base * potencia(base, exp - 1);
}

int main() {
    int n1;
    double base;
    cout << "Ingrese base y exponente entero: ";
    cin >> base >> n1;
    cout << "Resultado: " << potencia(base, n1) << endl;

    return 0;
}

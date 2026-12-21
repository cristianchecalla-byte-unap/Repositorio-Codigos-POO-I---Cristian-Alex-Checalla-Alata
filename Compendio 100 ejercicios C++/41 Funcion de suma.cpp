#include <iostream>
using namespace std;

int sumar(int n1, int n2) {
    return n1 + n2;
}

int main() {
    int opcion;
    int n1, n2;
    double base;
    string texto;

    cout << "Ingrese dos numeros enteros: ";
    cin >> n1 >> n2;
    cout << "Su suma es: " << sumar(n1, n2) << endl;

    return 0;
}

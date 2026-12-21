#include <iostream>
using namespace std;

int main() {

    double nro1, nro2, nro3, mayor, nota, monto, descuento, saldo, retiro;
    char operador;

    cout << "Ingrese los 3 lados: ";
    cin >> nro1 >> nro2 >> nro3;
    if (nro1 > 0 && nro2 > 0 && nro3 > 0 && (nro1 + nro2 > nro3) && (nro1 + nro3 > nro2) && (nro2 + nro3 > nro1)) {
        if (nro1 == nro2 && nro2 == nro3) {
            cout << "Triangulo Equilatero\n";
        } else if (nro1 == nro2 || nro1 == nro3 || nro2 == nro3) {
            cout << "Triangulo Isosceles\n";
        } else {
            cout << "Triangulo Escaleno\n";
        }
    } else {
        cout << "Los lados no forman un triangulo valido\n";
    }

    return 0;
}

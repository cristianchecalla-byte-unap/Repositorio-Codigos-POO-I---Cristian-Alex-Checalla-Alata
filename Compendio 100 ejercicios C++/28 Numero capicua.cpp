#include <iostream>
using namespace std;

int main() {
    int opcion;
    int n1, digito, original, invertido=0;
    cout << "Ingrese un entero positivo: ";
    cin >> n1;
    original = n1;
    while (n1 > 0) {
        digito = n1 % 10;
        invertido = invertido * 10 + digito;
        n1 /= 10;
    }
    if (original == invertido && original >= 0) {
        cout << "Es capicua.\n";
    } else {
        cout << "No es capicua.\n";
    }

    return 0;
}

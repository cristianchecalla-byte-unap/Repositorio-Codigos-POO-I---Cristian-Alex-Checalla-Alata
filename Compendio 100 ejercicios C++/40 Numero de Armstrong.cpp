#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n1, temp, digitos=0, digito, potencia;
    long long suma;
    cout << "Ingrese un numero: ";
    cin >> n1;
    temp = n1;
    while (temp > 0) {
        digitos++;
        temp /= 10;
    }
    suma = 0;
    temp = n1;
    while (temp > 0) {
        digito = temp % 10;
        potencia = 1;
        for (int i = 0; i < digitos; i++) {
            potencia *= digito;
        }
        suma += potencia;
        temp /= 10;
    }
    if (suma == n1 && n1 > 0) {
        cout << n1 << " es un numero de Armstrong." << endl;
    } else {
        cout << n1 << " no es un numero de Armstrong." << endl;
    }

    return 0;
}

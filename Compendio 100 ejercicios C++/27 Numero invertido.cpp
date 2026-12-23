#include <iostream>
using namespace std;

int main() {
    long long n1, invertido = 0;
    int digito;
    cout << "Ingrese un numero entero: ";
    cin >> n1;
    while (n1 != 0) {
        digito = n1 % 10;
        invertido = invertido * 10 + digito;
        n1 = n1 / 10;
    }
    cout << "El numero invertido es: " << invertido << endl;

    return 0;
}

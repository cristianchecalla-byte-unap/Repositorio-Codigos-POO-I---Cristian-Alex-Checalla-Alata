#include <iostream>
using namespace std;

int main() {
    int n1, contador;
    bool esPrimo;
    contador = 0;
    cout << "Ingrese un numero: ";
    cin >> n1;
    for (int i = 2; i <= n1; i++) {
        esPrimo = true;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                esPrimo = false;
                break;
            }
        }
        if (esPrimo==true) {
            contador++;
        }
    }
    cout << "Existen en total " << contador << " numeros primos desde 1 a " << n1 << endl;

    return 0;
}

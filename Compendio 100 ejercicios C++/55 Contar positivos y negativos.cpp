#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, positivos = 0,negativos = 0, ceros = 0;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> valores[i];
    }
    cout << "Arreglo registrado: ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < n; i++) {
        if (valores[i] > 0) {
            positivos++;
        } else if (valores[i] < 0) {
            negativos++;
        } else {
            ceros++;
        }
    }
    cout << "La cantidad de positivos son: " << positivos << endl;
    cout << "La cantidad de Negativos son: " << negativos << endl;
    cout << "La cantidad de ceros son: " << ceros << endl;

    return 0;
}

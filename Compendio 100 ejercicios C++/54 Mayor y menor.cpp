#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, mayor, menor;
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
    mayor = valores[0];
    menor = valores[0];
    for (int i = 1; i < n; i++) {
        if (valores[i] > mayor) {
            mayor = valores[i];
        }
        if (valores[i] < menor) {
            menor = valores[i];
        }
    }
    cout << "Mayor es: " << mayor << endl;
    cout << "Menor es: " << menor << endl;

    return 0;
}

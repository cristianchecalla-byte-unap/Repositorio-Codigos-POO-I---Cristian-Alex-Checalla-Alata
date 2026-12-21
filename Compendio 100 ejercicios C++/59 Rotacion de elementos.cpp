#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, k, ultimo;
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
    cout << "Ingrese cuanto rotar hacia la derecha (K): ";
    cin >> k;
    k = k % n;
    for (int r = 0; r < k; r++) {
        ultimo = valores[n - 1];
        for (int i = n - 1; i > 0; i--) {
            valores[i] = valores[i - 1];
        }
        valores[0] = ultimo;
    }
    cout << "Arreglo rotado: ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }

    return 0;
}

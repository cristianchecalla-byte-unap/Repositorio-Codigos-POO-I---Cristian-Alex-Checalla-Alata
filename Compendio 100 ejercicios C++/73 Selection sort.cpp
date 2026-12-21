#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, minIdx, aux;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);

    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> valores[i];
    }
    cout << endl;
    for (int i = 0; i < n - 1; i++) {
        minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (valores[j] < valores[minIdx]) {
                minIdx = j;
            }
        }
        aux = valores[i];
        valores[i] = valores[minIdx];
        valores[minIdx] = aux;
    }
    cout << "Arreglo ordenado (seleccion): ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }

    return 0;
}

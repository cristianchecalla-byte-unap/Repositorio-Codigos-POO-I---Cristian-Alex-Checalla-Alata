#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, aux, nuevo, pos;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N - 1 << "): ";
        cin >> n;
    } while (n < 1 || n >= N);
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> valores[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (valores[j] > valores[j + 1]) {
                aux = valores[j];
                valores[j] = valores[j + 1];
                valores[j + 1] = aux;
            }
        }
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }
    cout << endl;
    cout << "Ingrese el nuevo elemento a insertar: ";
    cin >> nuevo;
    pos = 0;
    while (pos < n && valores[pos] < nuevo) {
        pos++;
    }
    for (int i = n; i > pos; i--) {
        valores[i] = valores[i - 1];
    }
    valores[pos] = nuevo;
    n++;
    cout << "Arreglo con el nuevo elemento: ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }

    return 0;
}

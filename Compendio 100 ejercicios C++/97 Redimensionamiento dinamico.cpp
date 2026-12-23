#include <iostream>
using namespace std;

int main() {
    int n = 0, extra = 0, nuevoN;
    int *valores, *temp;
    do {
        cout << "Ingrese la cantidad inicial de elementos: ";
        cin >> n;
    } while (n < 1);
    valores = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> valores[i];
    }
    cout << "Arreglo inicial: ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }
    cout << endl;
    do {
        cout << endl << "Cuantos elementos adicionales desea agregar?: ";
        cin >> extra;
    } while (extra < 1);
    nuevoN = n + extra;
    temp = new int[nuevoN];
    for (int i = 0; i < n; i++) {
        temp[i] = valores[i];
    }
    delete[] valores;
    valores = temp;
    for (int i = n; i < nuevoN; i++) {
        cout << "Nuevo elemento [" << i << "]: ";
        cin >> valores[i];
    }
    n = nuevoN;
    cout << endl << "Arreglo ampliado: ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }
    cout << endl;
    delete[] valores;
    valores = nullptr;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int n = 0;
    int *valores;
    do {
        cout << "Ingrese la cantidad de elementos: ";
        cin >> n;
    } while (n < 1);
    valores = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> valores[i];
    }
    cout << "Arreglo dinamico registrado: ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }
    cout << endl;
    delete[] valores;
    valores = nullptr;

    return 0;
}

#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, suma = 0;
    double promedio;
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
        suma += valores[i];
    }
    promedio = suma / n;
    cout << "El promedio es: " << promedio << endl;

    return 0;
}

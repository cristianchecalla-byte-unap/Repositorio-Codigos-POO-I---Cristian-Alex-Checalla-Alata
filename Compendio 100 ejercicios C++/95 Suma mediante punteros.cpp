#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, suma = 0;
    int *ptr;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    ptr = valores;
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> *(ptr + i);
    }
    cout << "Arreglo registrado: ";
    for (int *p = valores; p < valores + n; p++) {
        cout << *p << " ";
        suma += *p;
    }
    cout << endl << "La suma de los elementos es: " << suma << endl;

    return 0;
}

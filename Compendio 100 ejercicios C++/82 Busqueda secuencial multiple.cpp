#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, buscado;
    bool encontrado = false;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> valores[i];
    }
    cout << endl;
    cout << "Ingrese el numero a buscar: ";
    cin >> buscado;
    cout << "Posiciones (indices) encontradas: ";
    for (int i = 0; i < n; i++) {
        if (valores[i] == buscado) {
            cout << "[" << i << "] ";
            encontrado = true;
        }
    }
    if (!encontrado) {
        cout << "Ninguna (el valor no existe en el arreglo).";
    }

    return 0;
}

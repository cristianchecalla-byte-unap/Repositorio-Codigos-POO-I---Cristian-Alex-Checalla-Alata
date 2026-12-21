#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, buscar, posicion = -1;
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
    cin >> buscar;
    for (int i = 0; i < n; i++) {
        if (valores[i] == buscar) {
            posicion = i;
            break;
        }
    }
    if (posicion != -1) {
        cout << "El numero " << buscar << " se encuentra en el indice [" << posicion << "] (posicion " << posicion + 1 << ")." << endl;
    } else {
        cout << "El numero " << buscar << " no se encuentra en el arreglo." << endl;
    }

    return 0;
}

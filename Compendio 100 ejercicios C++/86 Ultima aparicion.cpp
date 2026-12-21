#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, aux, buscado, inicio, fin, medio, posicion = -1;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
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
    cout << "Ingrese el numero a buscar: ";
    cin >> buscado;
    inicio = 0;
    fin = n - 1;
    while (inicio <= fin) {
        medio = inicio + (fin - inicio) / 2;
        if (valores[medio] == buscado) {
            posicion = medio;
            inicio = medio + 1;
        } else if (valores[medio] < buscado) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }
    if (posicion != -1) {
        cout << "La ultima posicion de " << buscado << " es el indice [" << posicion << "] (posicion " << posicion + 1 << ")." << endl;
    } else {
        cout << "El numero " << buscado << " no se encuentra en el arreglo." << endl;
    }

    return 0;
}

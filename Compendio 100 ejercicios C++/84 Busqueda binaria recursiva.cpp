#include <iostream>
using namespace std;

const int N = 1000;

int busquedaBinariaRec(int arr[], int inicio, int fin, int buscado) {
    if (inicio > fin) {
        return -1;
    }

    int medio = inicio + (fin - inicio) / 2;

    if (arr[medio] == buscado) {
        return medio;
    } else if (arr[medio] < buscado) {
        return busquedaBinariaRec(arr, medio + 1, fin, buscado);
    } else {
        return busquedaBinariaRec(arr, inicio, medio - 1, buscado);
    }
}

int main() {
    int valores[N];
    int n = 0, aux, buscado, posicion;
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
    posicion = busquedaBinariaRec(valores, 0, n - 1, buscado);
    if (posicion != -1) {
        cout << "El numero " << buscado << " se encuentra en el indice [" << posicion << "] (posicion " << posicion + 1 << ")." << endl;
    } else {
        cout << "El numero " << buscado << " no se encuentra en el arreglo." << endl;
    }

    return 0;
}

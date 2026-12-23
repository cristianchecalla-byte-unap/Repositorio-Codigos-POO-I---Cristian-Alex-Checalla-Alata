#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int arreglo1[N], arreglo2[N], arregloUnion[N * 2];
    int n1 = 0, n2 = 0, nUnion = 0;
    bool existe;
    cout << "--- Primer arreglo ---" << endl;
    do {
        cout << "Ingrese la cantidad de elementos del primer arreglo (max " << N << "): ";
        cin >> n1;
    } while (n1 < 1 || n1 > N);
    for (int i = 0; i < n1; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arreglo1[i];
    }
    cout << "--- Segundo arreglo ---" << endl;
    do {
        cout << "Ingrese la cantidad de elementos del segundo arreglo (max " << N << "): ";
        cin >> n2;
    } while (n2 < 1 || n2 > N);
    for (int i = 0; i < n2; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arreglo2[i];
    }
    for (int i = 0; i < n1; i++) {
        existe = false;
        for (int j = 0; j < nUnion; j++) {
            if (arregloUnion[j] == arreglo1[i]) {
                existe = true;
                break;
            }
        }
        if (!existe) {
            arregloUnion[nUnion++] = arreglo1[i];
        }
    }
    for (int i = 0; i < n2; i++) {
        existe = false;
        for (int j = 0; j < nUnion; j++) {
            if (arregloUnion[j] == arreglo2[i]) {
                existe = true;
                break;
            }
        }
        if (!existe) {
            arregloUnion[nUnion++] = arreglo2[i];
        }
    }
    cout << "El nuevo arreglo combinado sin repetir: ";
    for (int i = 0; i < nUnion; i++) {
        cout << arregloUnion[i] << " ";
    }

    return 0;
}

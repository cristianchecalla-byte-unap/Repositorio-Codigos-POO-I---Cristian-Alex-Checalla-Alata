#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int matriz[MAX][MAX];
    int n = 0;
    bool esIdentidad = true;
    do {
        cout << "Ingrese el orden N de la matriz cuadrada (max " << MAX << "): ";
        cin >> n;
    } while (n < 1 || n > MAX);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
    for (int i = 0; i < n && esIdentidad; i++) {
        for (int j = 0; j < n; j++) {
            if ((i == j && matriz[i][j] != 1) || (i != j && matriz[i][j] != 0)) {
                esIdentidad = false;
                break;
            }
        }
    }
    cout << endl;
    if (esIdentidad) {
        cout << "La matriz ES una matriz identidad." << endl;
    } else {
        cout << "La matriz NO es una matriz identidad." << endl;
    }

    return 0;
}

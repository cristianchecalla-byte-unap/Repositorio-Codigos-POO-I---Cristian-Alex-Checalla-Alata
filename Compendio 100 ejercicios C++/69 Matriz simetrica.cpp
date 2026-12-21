#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int matriz[MAX][MAX];
    int n = 0;
    bool esSimetrica = true;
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
    for (int i = 0; i < n && esSimetrica; i++) {
        for (int j = i + 1; j < n; j++) {
            if (matriz[i][j] != matriz[j][i]) {
                esSimetrica = false;
                break;
            }
        }
    }
    cout << endl;
    if (esSimetrica) {
        cout << "La matriz ES simetrica." << endl;
    } else {
        cout << "La matriz NO es simetrica." << endl;
    }

    return 0;
}

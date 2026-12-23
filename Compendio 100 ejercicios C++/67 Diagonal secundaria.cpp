#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int matriz[MAX][MAX];
    int n = 0, suma = 0;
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
    for (int i = 0; i < n; i++) {
        suma += matriz[i][n - 1 - i];
    }
    cout << endl << "La suma de la diagonal secundaria es: " << suma << endl;

    return 0;
}

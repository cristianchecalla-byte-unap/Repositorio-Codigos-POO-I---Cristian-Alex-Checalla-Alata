#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int matriz1[MAX][MAX], matriz2[MAX][MAX], resta[MAX][MAX];
    int m = 0, n = 0;
    do {
        cout << "Ingrese la cantidad de filas M y columnas N (max " << MAX << "): ";
        cin >> m >> n;
    } while (m < 1 || m > MAX || n < 1 || n > MAX);
    cout << endl << "--- Primera matriz ---" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz1[i][j];
        }
    }
    cout << endl << "--- Segunda matriz ---" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz2[i][j];
        }
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            resta[i][j] = matriz1[i][j] - matriz2[i][j];
        }
    }
    cout << endl << "Resta de matrices:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << resta[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}

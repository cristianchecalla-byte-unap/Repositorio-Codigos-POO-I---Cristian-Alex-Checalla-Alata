#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int matriz1[MAX][MAX], matriz2[MAX][MAX], suma[MAX][MAX];
    int m = 0, n = 0;
    do {
        cout << "Ingrese la cantidad de filas M (max " << MAX << "): ";
        cin >> m;
    } while (m < 1 || m > MAX);
    do {
        cout << "Ingrese la cantidad de columnas N (max " << MAX << "): ";
        cin >> n;
    } while (n < 1 || n > MAX);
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
            suma[i][j] = matriz1[i][j] + matriz2[i][j];
        }
    }
    cout << endl << "Suma de matrices:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << suma[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}

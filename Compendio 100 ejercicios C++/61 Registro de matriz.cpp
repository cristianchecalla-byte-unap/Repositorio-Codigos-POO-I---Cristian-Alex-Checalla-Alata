#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int matriz[MAX][MAX];
    int m = 0, n = 0;
    do {
        cout << "Ingrese la cantidad de filas M y columnas N (max " << MAX << "): ";
        cin >> m >> n;
    } while (m < 1 || m > MAX || n < 1 || n > MAX);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
    cout << endl << "Matriz registrada:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int m = 0, n = 0;
    int **matriz;
    do {
        cout << "Ingrese la cantidad de filas M y columnas N: ";
        cin >> m >> n;
    } while (m < 1 || n < 1);
    matriz = new int*[m];
    for (int i = 0; i < m; i++) {
        matriz[i] = new int[n];
    }
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
    cout << endl << "Matriz dinamica registrada:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }
    for (int i = 0; i < m; i++) {
        delete[] matriz[i];
    }
    delete[] matriz;
    matriz = nullptr;

    return 0;
}

#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int matriz[MAX][MAX];
    int m = 0, n = 0, buscado;
    bool encontrado = false;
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
    cout << endl << "Ingrese el valor a buscar: ";
    cin >> buscado;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] == buscado) {
                cout << "Valor encontrado en la fila " << i + 1 << ", columna " << j + 1 << " (indice [" << i << "][" << j << "])." << endl;
                encontrado = true;
            }
        }
    }
    if (!encontrado) {
        cout << "El valor " << buscado << " no se encuentra en la matriz." << endl;
    }

    return 0;
}

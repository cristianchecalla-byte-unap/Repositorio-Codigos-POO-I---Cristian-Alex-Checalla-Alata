#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int matriz[MAX][MAX];
    int m = 0, n = 0, buscado, fila, col;
    bool encontrado = false;
    do {
        cout << "Ingrese la cantidad de filas M y columnas N (max " << MAX << "): ";
        cin >> m >> n;
    } while (m < 1 || m > MAX || n < 1 || n > MAX);
    cout << "Ingrese los elementos (ordenados por filas y columnas):" << endl;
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
    cout << endl << "Ingrese el valor a buscar: ";
    cin >> buscado;
    fila = 0;
    col = n - 1;
    while (fila < m && col >= 0) {
        if (matriz[fila][col] == buscado) {
            cout << "Valor encontrado en la fila " << fila + 1 << ", columna " << col + 1 << " (indice [" << fila << "][" << col << "])." << endl;
            encontrado = true;
            break;
        } else if (matriz[fila][col] > buscado) {
            col--;
        } else {
            fila++;
        }
    }
    if (!encontrado) {
        cout << "El valor " << buscado << " no se encuentra en la matriz." << endl;
    }

    return 0;
}

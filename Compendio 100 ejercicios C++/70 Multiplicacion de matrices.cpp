#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int matriz1[MAX][MAX], matriz2[MAX][MAX], producto[MAX][MAX];
    int m1 = 0, n1 = 0, m2 = 0, n2 = 0;
    do {
        cout << "--- Dimensiones de la primera matriz ---" << endl;
        do {
            cout << "Ingrese filas M1 y columnas N1 (max " << MAX << "): ";
            cin >> m1 >> n1;
        } while (m1 < 1 || m1 > MAX || n1 < 1 || n1 > MAX);
        cout << endl << "--- Dimensiones de la segunda matriz ---" << endl;
        do {
            cout << "Ingrese filas M2 y columnas N2 (max " << MAX << "): ";
            cin >> m2 >> n2;
        } while (m2 < 1 || m2 > MAX || n2 < 1 || n2 > MAX);
        if (n1 != m2) {
            cout << endl << "Error: Las columnas de la primera matriz deben ser las mismas para la segunda)." << endl << endl;
        }
    } while (n1 != m2);
    cout << endl << "--- Primera matriz ---" << endl;
    for (int i = 0; i < m1; i++) {
        for (int j = 0; j < n1; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz1[i][j];
        }
    }
    cout << endl << "--- Segunda matriz ---" << endl;
    for (int i = 0; i < m2; i++) {
        for (int j = 0; j < n2; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz2[i][j];
        }
    }
    for (int i = 0; i < m1; i++) {
        for (int j = 0; j < n2; j++) {
            producto[i][j] = 0;
            for (int k = 0; k < n1; k++) {
                producto[i][j] += matriz1[i][k] * matriz2[k][j];
            }
        }
    }
    cout << endl << "Matriz producto:" << endl;
    for (int i = 0; i < m1; i++) {
        for (int j = 0; j < n2; j++) {
            cout << producto[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}

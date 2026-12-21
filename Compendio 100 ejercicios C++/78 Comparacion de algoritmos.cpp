#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int original[N], arrBurbuja[N], arrSeleccion[N], arrInsercion[N];
    int n = 0, aux, minIdx, clave, j;
    int compBurbuja = 0, compSeleccion = 0, compInsercion = 0;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> original[i];
        arrBurbuja[i] = original[i];
        arrSeleccion[i] = original[i];
        arrInsercion[i] = original[i];
    }
    cout << endl << "Arreglo original: ";
    for (int i = 0; i < n; i++) {
        cout << original[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            compBurbuja++;
            if (arrBurbuja[j] > arrBurbuja[j + 1]) {
                aux = arrBurbuja[j];
                arrBurbuja[j] = arrBurbuja[j + 1];
                arrBurbuja[j + 1] = aux;
            }
        }
    }
    for (int i = 0; i < n - 1; i++) {
        minIdx = i;
        for (int j = i + 1; j < n; j++) {
            compSeleccion++;
            if (arrSeleccion[j] < arrSeleccion[minIdx]) {
                minIdx = j;
            }
        }
        aux = arrSeleccion[i];
        arrSeleccion[i] = arrSeleccion[minIdx];
        arrSeleccion[minIdx] = aux;
    }
    for (int i = 1; i < n; i++) {
        clave = arrInsercion[i];
        j = i - 1;
        while (j >= 0) {
            compInsercion++;
            if (arrInsercion[j] > clave) {
                arrInsercion[j + 1] = arrInsercion[j];
                j--;
            } else {
                break;
            }
        }
        arrInsercion[j + 1] = clave;
    }
    cout << endl << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << arrBurbuja[i] << " ";
    }
    cout << endl;
    cout << "--- Comparaciones realizadas ---" << endl;
    cout << "Bubble Sort: " << compBurbuja << endl;
    cout << "Selection Sort: " << compSeleccion << endl;
    cout << "Insertion Sort: " << compInsercion << endl;

    return 0;
}

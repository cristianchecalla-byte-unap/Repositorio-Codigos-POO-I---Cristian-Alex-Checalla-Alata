#include <iostream>
using namespace std;

const int N = 1000;

void mezclar(int arr[], int inicio, int medio, int fin) {
    int izq[N], der[N];
    int n1 = medio - inicio + 1;
    int n2 = fin - medio;
    for (int i = 0; i < n1; i++) {
        izq[i] = arr[inicio + i];
    }
    for (int j = 0; j < n2; j++) {
        der[j] = arr[medio + 1 + j];
    }
    int i = 0, j = 0, k = inicio;
    while (i < n1 && j < n2) {
        if (izq[i] <= der[j]) {
            arr[k] = izq[i];
            i++;
        } else {
            arr[k] = der[j];
            j++;
        }
        k++;
    }
    while (i < n1) {
        arr[k] = izq[i];
        i++;
        k++;
    }
    while (j < n2) {
        arr[k] = der[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int inicio, int fin) {
    if (inicio < fin) {
        int medio = inicio + (fin - inicio) / 2;
        mergeSort(arr, inicio, medio);
        mergeSort(arr, medio + 1, fin);
        mezclar(arr, inicio, medio, fin);
    }
}

int main() {
    int valores[N];
    int n = 0;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> valores[i];
    }
    cout << endl;
    mergeSort(valores, 0, n - 1);
    cout << "Arreglo ordenado (Merge Sort): ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }

    return 0;
}

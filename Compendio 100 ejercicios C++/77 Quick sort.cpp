#include <iostream>
using namespace std;

const int N = 1000;

int particionar(int arr[], int inicio, int fin) {
    int pivote = arr[fin];
    int i = inicio - 1;
    int aux;
    for (int j = inicio; j < fin; j++) {
        if (arr[j] <= pivote) {
            i++;
            aux = arr[i];
            arr[i] = arr[j];
            arr[j] = aux;
        }
    }
    aux = arr[i + 1];
    arr[i + 1] = arr[fin];
    arr[fin] = aux;

    return i + 1;
}

void quickSort(int arr[], int inicio, int fin) {
    if (inicio < fin) {
        int pi = particionar(arr, inicio, fin);
        quickSort(arr, inicio, pi - 1);
        quickSort(arr, pi + 1, fin);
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
    quickSort(valores, 0, n - 1);
    cout << "Arreglo ordenado (Quick Sort): ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }

    return 0;
}

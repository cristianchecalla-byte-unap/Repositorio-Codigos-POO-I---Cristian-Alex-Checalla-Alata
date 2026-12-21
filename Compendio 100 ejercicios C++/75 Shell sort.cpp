#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, temp, j;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> valores[i];
    }
    cout << endl;
    for (int salto = n / 2; salto > 0; salto /= 2) {
        for (int i = salto; i < n; i++) {
            temp = valores[i];
            j = i;
            while (j >= salto && valores[j - salto] > temp) {
                valores[j] = valores[j - salto];
                j -= salto;
            }
            valores[j] = temp;
        }
    }
    cout << "Arreglo ordenado (Shell Sort): ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }

    return 0;
}

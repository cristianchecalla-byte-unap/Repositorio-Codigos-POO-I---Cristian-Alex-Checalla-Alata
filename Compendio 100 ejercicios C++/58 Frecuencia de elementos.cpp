#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    int valores[N];
    int n = 0, contador;
    bool yaContado;
    do {
        cout << "Ingrese la cantidad de elementos (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> valores[i];
    }
    cout << "Arreglo registrado: ";
    for (int i = 0; i < n; i++) {
        cout << valores[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < n; i++) {
        yaContado = false;
        for (int j = 0; j < i; j++) {
            if (valores[j] == valores[i]) {
                yaContado = true;
                break;
            }
        }
        if (!yaContado) {
            contador = 1;
            for (int j = i + 1; j < n; j++) {
                if (valores[i] == valores[j]) {
                    contador++;
                }
            }
            cout << "El numero " << valores[i] << " aparece " << contador << " vez/veces." << endl;
        }
    }

    return 0;
}

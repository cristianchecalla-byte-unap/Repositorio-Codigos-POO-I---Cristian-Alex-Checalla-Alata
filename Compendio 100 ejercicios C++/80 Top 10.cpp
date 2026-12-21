#include <iostream>
using namespace std;

const int N = 1000;

int main() {
    double notas[N], aux;
    int n = 0, limite;
    do {
        cout << "Ingrese la cantidad de estudiantes (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    for (int i = 0; i < n; i++) {
        cout << "Calificacion [" << i + 1 << "]: ";
        cin >> notas[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (notas[j] < notas[j + 1]) {
                aux = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = aux;
            }
        }
    }
    limite = (n < 10) ? n : 10;
    cout << endl << "Las " << limite << " mejores calificaciones:" << endl;
    for (int i = 0; i < limite; i++) {
        cout << i + 1 << ". " << notas[i] << endl;
    }

    return 0;
}

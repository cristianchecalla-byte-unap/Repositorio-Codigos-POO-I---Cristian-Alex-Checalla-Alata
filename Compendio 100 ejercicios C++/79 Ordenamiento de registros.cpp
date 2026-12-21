#include <iostream>
#include <string>
using namespace std;

const int N = 1000;

int main() {
    int codigo[N];
    string apellido[N];
    double nota[N];
    int n = 0, auxCod;
    string auxApe;
    double auxNota;
    bool intercambiar;
    do {
        cout << "Ingrese la cantidad de estudiantes (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    for (int i = 0; i < n; i++) {
        cout << endl << "--- Estudiante [" << i + 1 << "] ---" << endl;
        cout << "Codigo: ";
        cin >> codigo[i];
        cout << "Apellido: ";
        cin >> apellido[i];
        cout << "Nota: ";
        cin >> nota[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            intercambiar = false;
            if (apellido[j] > apellido[j + 1]) {
                intercambiar = true;
            } else if (apellido[j] == apellido[j + 1]) {
                if (nota[j] < nota[j + 1]) {
                    intercambiar = true;
                } else if (nota[j] == nota[j + 1]) {
                    if (codigo[j] > codigo[j + 1]) {
                        intercambiar = true;
                    }
                }
            }
            if (intercambiar) {
                auxApe = apellido[j];
                apellido[j] = apellido[j + 1];
                apellido[j + 1] = auxApe;
                auxNota = nota[j];
                nota[j] = nota[j + 1];
                nota[j + 1] = auxNota;
                auxCod = codigo[j];
                codigo[j] = codigo[j + 1];
                codigo[j + 1] = auxCod;
            }
        }
    }
    cout << endl << "Lista de estudiantes ordenada:" << endl;
    cout << "Codigo\tApellido\tNota" << endl;
    for (int i = 0; i < n; i++) {
        cout << codigo[i] << "\t" << apellido[i] << "\t" << nota[i] << endl;
    }

    return 0;
}

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int secreto, intento;
    srand(time(0));
    secreto = rand() % 100 + 1;
    cout << "Adivina el numero (entre 1 y 100)\n";
    do {
        cout << "El numero es: ";
        cin >> intento;
        if (intento < secreto) {
            cout << "No, es mayor.\n";
        } else if (intento > secreto) {
            cout << "No, es menor.\n";
        } else {
            cout << "¡Correcto! Adivinaste el numero.\n";
        }
    } while (intento != secreto);

    return 0;
}

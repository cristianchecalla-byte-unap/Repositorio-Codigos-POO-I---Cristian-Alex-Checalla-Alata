#include <iostream>
using namespace std;

void modificarValor(int *ptr) {
    int n;
    cout << "Ingrese cuanto se quiere sumar: ";
    cin >> n;
    *ptr = *ptr + n;
}

int main() {
    int numero;
    cout << "Ingrese un numero entero: ";
    cin >> numero;
    cout << "Valor previo: " << numero << endl;
    modificarValor(&numero);
    cout << "Valor nuevo: " << numero << endl;

    return 0;
}

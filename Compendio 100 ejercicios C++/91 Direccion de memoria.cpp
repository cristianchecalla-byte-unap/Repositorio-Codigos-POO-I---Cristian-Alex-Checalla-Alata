#include <iostream>
using namespace std;

int main() {
    int numero;
    int *puntero;
    cout << "Ingrese un numero entero: ";
    cin >> numero;
    puntero = &numero;

    cout << "Valor de la variable: " << *puntero << endl;
    cout << "Direccion de memoria: " << puntero << endl;

    return 0;
}

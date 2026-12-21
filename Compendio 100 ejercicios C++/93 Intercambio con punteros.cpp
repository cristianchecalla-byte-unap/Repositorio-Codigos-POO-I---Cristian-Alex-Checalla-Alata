#include <iostream>
using namespace std;

int main() {
    int n1, n2, aux;
    int *ptrA, *ptrB;
    cout << "Ingrese el primer numero: ";
    cin >> n1;
    cout << "Ingrese el segundo numero: ";
    cin >> n2;
    ptrA = &n1;
    ptrB = &n2;
    cout << endl << "Antes del intercambio Nro1: " << *ptrA << " | Nro2: " << *ptrB << endl;
    aux = *ptrA;
    *ptrA = *ptrB;
    *ptrB = aux;
    cout << "Despues del intercambio Nro1: " << n1 << " | Nro2: " << n2 << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    double nro1, nro2, nro3, mayor;
    cout << "Ingrese tres numeros: ";
    cin >> nro1 >> nro2 >> nro3;
    mayor = nro1;
    if (nro2 > mayor) mayor = nro2;
    if (nro3 > mayor) mayor = nro3;
    cout << "El numero mayor es: " << mayor << endl;
    return 0;
}

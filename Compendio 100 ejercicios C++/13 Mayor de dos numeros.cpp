#include <iostream>
using namespace std;

int main() {
    double nro1, nro2;

    cout << "Ingrese dos numeros: ";
    cin >> nro1 >> nro2;
    if (nro1 > nro2) cout << "El mayor es: " << nro1 << endl;
    else if (nro2 > nro1) cout << "El mayor es: " << nro2 << endl;
    else cout << "Son iguales.\n";

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    double nro1, nro2;
    char operador;
    cout << "Ingrese operacion (ejemplo 5 + 3): ";
    cin >> nro1 >> operador >> nro2;
    switch (operador) {
        case '+':
            cout << "Resultado: " << nro1 + nro2 << endl;
            break;
        case '-':
            cout << "Resultado: " << nro1 - nro2 << endl;
            break;
        case '*':
            cout << "Resultado: " << nro1 * nro2 << endl;
            break;
        case '/':
            if (nro2 != 0) {
                cout << "Resultado: " << nro1 / nro2 << endl;
            } else {
                cout << "Error: division por cero.\n";
            }
            break;
        default:
            cout << "Operador no valido.\n";
            break;
    }
    return 0;
}

#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double n1, n2, resultado;
    char operacion;
    try {
        cout << "Ingrese el primer numero: ";
        if (!(cin >> n1)) {
            throw invalid_argument("Debe ingresar un numero.");
        }
        cout << "Ingrese la operacion (+, -, *, /): ";
        cin >> operacion;
        cout << "Ingrese el segundo numero: ";
        if (!(cin >> n2)) {
            throw invalid_argument("Debe ingresar un numero.");
        }
        switch (operacion) {
            case '+':
                resultado = n1 + n2;
                break;
            case '-':
                resultado = n1 - n2;
                break;
            case '*':
                resultado = n1 * n2;
                break;
            case '/':
                if (n2 == 0) {
                    throw runtime_error("No se puede dividir entre cero.");
                }
                resultado = n1 / n2;
                break;
            default:
                throw invalid_argument("Operacion no valida. Use +, -, * o /.");
        }
        cout << "Resultado: " << resultado << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}

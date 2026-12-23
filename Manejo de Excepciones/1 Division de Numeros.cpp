#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double a, b;
    try {
        cout << "Ingrese el dividendo: ";
        if (!(cin >> a)) {
            throw invalid_argument("Debe ingresar un numero.");
        }
        cout << "Ingrese el divisor: ";
        if (!(cin >> b)) {
            throw invalid_argument("Debe ingresar un numero.");
        }
        if (b == 0) {
            throw runtime_error("No se puede dividir entre cero.");
        }
        cout << "Resultado: " << a / b << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}

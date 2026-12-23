#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int edad;
    try {
        cout << "Ingrese su edad: ";
        if (!(cin >> edad)) {
            throw invalid_argument("Debe ingresar un numero.");
        }
        if (edad < 0) {
            throw invalid_argument("La edad no puede ser un numero negativo.");
        }
        cout << "Edad registrada correctamente: " << edad << " anios." << endl;
    } catch (const invalid_argument& e) {
        cout << "Error de validacion: " << e.what() << endl;
    }

    return 0;
}

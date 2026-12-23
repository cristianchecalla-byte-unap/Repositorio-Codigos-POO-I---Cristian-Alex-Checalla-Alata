#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int numeros[5] = {4, 8, 12, 16, 20};
    int posicion;
    try {
        cout << "Ingrese una posicion (0 - 4): ";
        if (!(cin >> posicion)) {
            throw invalid_argument("Debe ingresar un numero.");
        }
        if (posicion < 0 || posicion >= 5) {
            throw out_of_range("Posicion fuera de rango. Debe estar entre 0 y 4.");
        }
        cout << "El elemento en la posicion " << posicion << " es: " << numeros[posicion] << endl;
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}

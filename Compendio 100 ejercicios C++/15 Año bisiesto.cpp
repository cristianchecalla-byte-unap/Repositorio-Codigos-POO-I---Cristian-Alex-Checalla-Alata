#include <iostream>
using namespace std;

int main() {
    int anio;
    cout << "Ingrese el anio: ";
    cin >> anio;
    if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)){
        cout << "El anio " << anio << " es bisiesto.\n";
    } else {
        cout << "El anio " << anio << " no es bisiesto.\n";
    }
    return 0;
}

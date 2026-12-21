#include <iostream>
using namespace std;

int main() {
    int opcion;
    int n1, anio;
    float nro1, nro2, nro3, mayor, nota, monto, descuento, saldo, retiro;
    char operador;
    do{
        cout << "Ingrese la nota (0 a 20): ";
        cin >> nota;
        if (nota < 0 || nota > 20) cout << "Nota fuera de rango.\n";
    } while (nota < 0 || nota > 20);
    if (nota >= 18) {
        cout << "Excelente\n";
    } else if (nota >= 14) {
        cout << "Bueno\n";
    } else if (nota >= 11) {
        cout << "Regular\n";
    } else {
        cout << "Desaprobado\n";
    }
    return 0;
}

#include <iostream>
using namespace std;

int main() {
    double saldo, retiro;
    cout << "Saldo disponible: ";
    cin >> saldo;
    cout << "Monto a retirar: ";
    cin >> retiro;
    if (retiro <= 0) {
        cout << "Monto invalido.\n";
    } else if (retiro > saldo) {
        cout << "Saldo insuficiente.\n";
    } else {
        saldo =  saldo - retiro;
        cout << "Retiro exitoso. Saldo restante: " << saldo << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    double monto, descuento=0;
    cout << "Ingrese monto de compra: ";
    cin >> monto;
    if (monto >= 500) {
        descuento = 0.15;
    } else if (monto >= 200) {
        descuento = 0.10;
    } else if (monto >= 100) {
        descuento = 0.05;
    }
    cout << "Descuento aplicado: " << descuento * 100 << "%\n";
    cout << "Total a pagar: " << monto - (monto * descuento) << endl;

    return 0;
}

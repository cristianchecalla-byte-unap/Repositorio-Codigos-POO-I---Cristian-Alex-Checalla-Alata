#include <iostream>
using namespace std;

int main() {
    int n1, n2;
    bool esPrimo;
    do {
        cout << "Ingrese 2 numeros que inicien y terminen el intervalo: ";
        cin >> n1 >> n2;
    } while (n2 < n1);
    cout << "Numeros primos en el intervalo " << n1 << " a " << n2 << ":\n";
    for (int i = n1; i <= n2; i++) {
        if (i <= 1) {
            continue;
        }
        esPrimo = true;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                esPrimo = false;
                break;
            }
        }
        if (esPrimo==true) {
            cout << i << " ";
        }
    }
    return 0;
}

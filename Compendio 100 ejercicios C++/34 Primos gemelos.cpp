#include <iostream>
using namespace std;

int main() {
    int n1;
    bool esPrimo1, esPrimo2;
    cout << "Buscar primos gemelos hasta: ";
    cin >> n1;
    for (int i = 2; i <= n1 - 2; i++) {
        esPrimo1 = true;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                esPrimo1 = false;
                break;
            }
        }
        if (esPrimo1) {
            esPrimo2 = true;
            for (int j = 2; j * j <= i + 2; j++) {
                if ((i + 2) % j == 0) {
                    esPrimo2 = false;
                    break;
                }
            }
            if (esPrimo2) {
                cout << "(" << i << ", " << i + 2 << ") ";
            }
        }
    }

    return 0;
}

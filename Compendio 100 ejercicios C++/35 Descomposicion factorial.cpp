#include <iostream>
using namespace std;

int main() {
    int opcion;
    int n1, n2, contador, resto, orig1, orig2, mcm, temp, digitos, digito;
    cout << "Ingrese un numero a descomponer: ";
    cin >> n1;
    cout << "Los factores primos son: \n";
    for (int i = 2; i <= n1; i++) {
        while (n1 % i == 0) {
            cout << i << " ";
                n1 /= i;
        }
    }
    cout << endl;

    return 0;
}

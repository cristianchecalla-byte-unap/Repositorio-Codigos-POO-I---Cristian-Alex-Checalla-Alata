#include <iostream>
using namespace std;

bool esPrimo(int n1) {
    if (n1 <= 1) return false;
    for (int i = 2; i * i <= n1; i++) {
        if (n1 % i == 0) return false;
    }
    return true;
}

int main() {
    int n1, n2;
    cout << "Ingrese un numero entero: ";
    cin >> n1;
    if (esPrimo(n1)){
        cout << "Es primo";
    } else {
        cout << "No es primo";
    }
    return 0;
}

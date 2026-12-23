#include <iostream>
using namespace std;

int main() {
    int n1, n2, resto;
    cout << "Ingrese dos enteros positivos: ";
    cin >> n1 >> n2;
    while (n2 != 0) {
        resto = n1 % n2;
        n1 = n2;
        n2 = resto;
    }
    cout << "El Maximo Comun Divisor es: " << n1 << endl;

    return 0;
}

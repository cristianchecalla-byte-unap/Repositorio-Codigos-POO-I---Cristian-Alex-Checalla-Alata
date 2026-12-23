#include <iostream>
using namespace std;

int main() {
    int n1, n2, resto, n1OG, n2OG, mcm;
    cout << "Ingrese dos enteros positivos: ";
    cin >> n1 >> n2;
    n1OG = n1;
    n2OG = n2;
    while (n2 != 0) {
        resto = n1 % n2;
        n1 = n2;
        n2 = resto;
    }
    mcm = (n1OG / n1) * n2OG;
    cout << "El Minimo Comun Multiplo es: " << mcm << endl;

    return 0;
}

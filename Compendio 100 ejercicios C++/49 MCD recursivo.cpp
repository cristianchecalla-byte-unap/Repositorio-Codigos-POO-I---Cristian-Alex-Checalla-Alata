#include <iostream>
using namespace std;

int mcd(int n1, int n2) {
    if (n2 == 0) return n1;
    return mcd(n2, n1 % n2);
}

int main() {
    int n1, n2;
    double base;
    cout << "Ingrese dos numeros enteros: ";
    cin >> n1 >> n2;
    cout << "El MCD es: " << mcd(n1, n2) << endl;

    return 0;
}

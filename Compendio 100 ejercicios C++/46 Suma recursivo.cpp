#include <iostream>
using namespace std;

int suma(int n1) {
    if (n1 <= 0) return 0;
    return n1 + suma(n1 - 1);
}

int main() {
    int n1;
    cout << "Ingrese los numeros a sumar (desde 1): ";
    cin >> n1;
    cout << "La suma desde 1 hasta " << n1 << " es: " << suma(n1) << endl;

    return 0;
}

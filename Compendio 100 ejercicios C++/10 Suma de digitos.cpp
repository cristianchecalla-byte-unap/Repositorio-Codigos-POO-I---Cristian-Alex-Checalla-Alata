#include <iostream>
using namespace std;

int main() {
    int n1, suma=0;
    cout << "Ingrese un entero: ";
    cin >> n1;
    if (n1 < 0) n1 = -n1;
    while (n1 > 0) {
        suma += n1 % 10;
        n1 /= 10;
    }
    cout << "Suma de digitos: " << suma << endl;

    return 0;
}

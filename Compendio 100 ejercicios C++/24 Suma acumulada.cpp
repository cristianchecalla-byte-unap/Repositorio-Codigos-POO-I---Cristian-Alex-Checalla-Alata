#include <iostream>
using namespace std;

int main() {
    int n1, suma=0;
    cout << "Ingrese la cantidad de numeros a ingresar: ";
    cin >> n1;
    for (int i = 1; i <= n1; i++) {
        suma += i;
    }
    cout << "La suma acumulada es: " << suma << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int n1, contador;

    cout << "Ingrese un numero: ";
    cin >> n1;
    cout << endl << "Ingrese cantidad de numeros a multiplicar: ";
    cin >> contador;
    for (int i = 1; i <= contador; i++) {
        cout << n1 << " x " << i << " = " << n1 * i << endl;
    }

    return 0;
}

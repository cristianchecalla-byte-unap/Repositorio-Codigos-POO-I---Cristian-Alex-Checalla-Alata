#include <iostream>
using namespace std;

int main() {
    int opcion;
    int n1,contador=0;
    cout << "Ingrese un numero entero: ";
    cin >> n1;
    if (n1 == 0) {
        contador = 1;
    } else {
        if (n1 < 0) n1 = -n1;
        while (n1 > 0) {
            n1 /= 10;
            contador++;
        }
    }
    cout << "El numero tiene " << contador << " digitos" << endl;

    return 0;
}

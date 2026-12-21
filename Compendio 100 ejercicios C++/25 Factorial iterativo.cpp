#include <iostream>
using namespace std;

int main() {
    int n1;
    long long factorial;
    factorial = 1;
    do{
    cout << "Ingrese un entero positivo: ";
        cin >> n1;
        if (n1<0) cout << "Numero invalido" << endl;
    } while (n1<0);
    for (int i = 1; i <= n1; i++) {
        factorial *= i;
    }
    cout << "El factorial es: " << factorial << endl;

    return 0;
}

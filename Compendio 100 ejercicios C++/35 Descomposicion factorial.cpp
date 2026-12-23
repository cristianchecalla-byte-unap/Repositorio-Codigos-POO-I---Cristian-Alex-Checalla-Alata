#include <iostream>
using namespace std;

int main() {
    int n1;
    cout << "Ingrese un numero a descomponer: ";
    cin >> n1;
    cout << "Los factores primos de " << n1 << " son: \n";
    for (int i = 2; i <= n1; i++) {
        while (n1 % i == 0) {
            cout << i << " ";
            n1 /= i;
        }
    }
    cout << endl;

    return 0;
}

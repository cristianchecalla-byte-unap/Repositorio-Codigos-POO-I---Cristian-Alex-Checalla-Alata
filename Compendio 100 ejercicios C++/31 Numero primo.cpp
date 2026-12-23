#include <iostream>
using namespace std;

int main(){
    int n1;
    cout << "Ingrese un numero: ";
    cin >> n1;
    bool esprimo = n1 > 1;
    for (int i = 2; i * i <= n1; i++) {
        if (n1 % i == 0) {
            esprimo=false;
            break;
        }
        esprimo=true;
    }
    if (esprimo==true) {
        cout << n1 << " es primo.\n";
    } else {
        cout << n1 << " no es primo.\n";
    }
    return 0;
}

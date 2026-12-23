#include <iostream>
using namespace std;

void esPar(int n1) {
    if (n1 % 2 == 0){
        cout << "Es par";
    } else {
        cout << "Es impar";
    }
}

int main() {
    int n1;
    cout << "Ingrese un numero entero: ";
    cin >> n1;
    esPar(n1);

    return 0;
}

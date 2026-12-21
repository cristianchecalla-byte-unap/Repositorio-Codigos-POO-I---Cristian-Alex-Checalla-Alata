#include <iostream>
using namespace std;

int fibonacci(int n1) {
    if (n1 <= 0) return 0;
    if (n1 == 1) return 1;
    return fibonacci(n1 - 1) + fibonacci(n1 - 2);
}

int main() {
    int n1;
    cout << "Ingrese la posicion de un numero ";
    cin >> n1;
    cout << "El numero en Fibonacci es: " << fibonacci(n1) << endl;

    return 0;
}

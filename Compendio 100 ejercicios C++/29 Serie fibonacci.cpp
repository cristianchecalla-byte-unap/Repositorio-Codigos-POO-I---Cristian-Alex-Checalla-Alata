#include <iostream>
using namespace std;

int main() {
    int n1;
    long long fib1, fib2, fib3;
    fib1 = 0;
    fib2 = 1;
    do{
        cout << "Ingrese cantidad terminos de Fibonacci a mostrar: ";
        cin >> n1;
    } while (n1<=0);
    for (int i = 1; i <= n1; i++) {
    cout << fib1 << " ";
    fib3 = fib1 + fib2;
    fib1 = fib2;
    fib2 = fib3;
    }
    cout << endl;

    return 0;
}

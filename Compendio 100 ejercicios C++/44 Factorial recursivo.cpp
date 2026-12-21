#include <iostream>
using namespace std;

long long factorial(int n1) {
    if (n1 <= 1) return 1;
    return n1 * factorial(n1 - 1);
}

int main() {
    int n1, n2;
    cout << "Ingrese un numero: ";
    cin >> n1;
    cout << "Su factorial es: " << factorial(n1) << endl;

    return 0;
}

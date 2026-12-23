#include <iostream>
using namespace std;

int main() {
    int n1, n2, n3;
    cout << "Ingrese dos numeros: ";
    cin >> n1 >> n2;
    cout << "Numero 1 (anterior): " << n1 << ", Numero 2 (anterior): " << n2 << endl;
    n3 = n1;
    n1 = n2;
    n2 = n3;
    cout << "Numero 1 (nuevo): " << n1 << ", Numero 2 (nuevo): " << n2 << endl;

    return 0;
}

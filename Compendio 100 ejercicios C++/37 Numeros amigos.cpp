#include <iostream>
using namespace std;

int main() {
    int n1, n2, sumaDiv1, sumaDiv2;
    cout << "Ingrese dos numeros: ";
    cin >> n1 >> n2;
    if (n1 <= 1) {
        sumaDiv1 = 0;
    } else {
        sumaDiv1 = 1;
        for (int i = 2; i <= n1 / 2; i++) {
            if (n1 % i == 0) {
                sumaDiv1 += i;
            }
        }
    }
    if (n2 <= 1) {
        sumaDiv2 = 0;
    } else {
        sumaDiv2 = 1;
        for (int i = 2; i <= n2 / 2; i++) {
            if (n2 % i == 0) {
                sumaDiv2 += i;
            }
        }
    }
    if (sumaDiv1 == n2 && sumaDiv2 == n1) {
        cout << n1 << " y " << n2 << " son numeros amigos." << endl;
    } else {
        cout << "No son numeros amigos." << endl;
    }

    return 0;
}

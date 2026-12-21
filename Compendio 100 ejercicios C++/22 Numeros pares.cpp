#include <iostream>
using namespace std;

int main() {
    int n1, n2;

    cout << "Ingrese valor inicial y final: ";
    cin >> n1 >> n2;
    for (int i = n1; i <= n2; i++) {
        if (i % 2 == 0) cout << i << " ";
    }
    cout << endl;

    return 0;
}

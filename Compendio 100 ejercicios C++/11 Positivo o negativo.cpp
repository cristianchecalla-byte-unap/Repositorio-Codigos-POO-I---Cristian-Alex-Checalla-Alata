#include <iostream>
using namespace std;

int main() {
    float nro1;
    cout << "Ingrese un numero: ";
    cin >> nro1;
    if (nro1 > 0) cout << "Es positivo\n";
    else if (nro1 < 0) cout << "Es negativo\n";
    else cout << "Es cero\n";

    return 0;
}

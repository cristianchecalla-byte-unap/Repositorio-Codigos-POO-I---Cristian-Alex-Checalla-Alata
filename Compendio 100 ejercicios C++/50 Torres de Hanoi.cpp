#include <iostream>
using namespace std;

void hanoiRec(int n1, char origen, char auxiliar, char destino) {
    if (n1 == 1) {
        cout << "Mover disco 1 de " << origen << " a " << destino << endl;
        return;
    }
    hanoiRec(n1 - 1, origen, destino, auxiliar);
    cout << "Mover disco " << n1 << " de " << origen << " a " << destino << endl;
    hanoiRec(n1 - 1, auxiliar, origen, destino);
}

int main() {
    int n1;

    cout << "Ingrese el numero de discos: ";
    cin >> n1;
    hanoiRec(n1, 'A', 'B', 'C');
    cout << "Completado";
    return 0;
}

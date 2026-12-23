#include <iostream>
#include <stdexcept>
using namespace std;

class Fraccion {
public:
    int numerador;
    int denominador;
    Fraccion(int n, int d) {
        if (d == 0) {
            throw invalid_argument("El denominador no puede ser cero.");
        }
        if (d < 0) {
            numerador = -n;
            denominador = -d;
        } else {
            numerador = n;
            denominador = d;
        }
    }

    bool operator==(const Fraccion& f) const {
        return (numerador * f.denominador) == (f.numerador * denominador);
    }

    bool operator<(const Fraccion& f) const {
        return (numerador * f.denominador) < (f.numerador * denominador);
    }
};

int main() {
    int n1, d1, n2, d2;
    cout << "--- Fraccion 1 ---" << endl;
    cout << "Numerador: ";
    cin >> n1;
    cout << "Denominador: ";
    cin >> d1;
    cout << "--- Fraccion 2 ---" << endl;
    cout << "Numerador: ";
    cin >> n2;
    cout << "Denominador: ";
    cin >> d2;
    try {
        Fraccion f1(n1, d1);
        Fraccion f2(n2, d2);
        cout << endl << "Comparacion:" << endl;
        if (f1 == f2) {
            cout << "Las fracciones son equivalentes." << endl;
        } else if (f1 < f2) {
            cout << n1 << "/" << d1 << " es menor que " << n2 << "/" << d2 << endl;
        } else {
            cout << n2 << "/" << d2 << " es menor que " << n1 << "/" << d1 << endl;
        }
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}

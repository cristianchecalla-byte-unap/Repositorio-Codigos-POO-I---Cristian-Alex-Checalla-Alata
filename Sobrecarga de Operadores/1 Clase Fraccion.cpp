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
        int a = n;
        if (n < 0) a = -n;
        int b = d;
        if (d < 0) b = -d;
        while (b != 0) {
            int resto = a % b;
            a = b;
            b = resto;
        }
        if (d < 0) a = -a;
        numerador = n / a;
        denominador = d / a;
    }

    Fraccion operator+(const Fraccion& f) const {
        int num = numerador * f.denominador + f.numerador * denominador;
        int den = denominador * f.denominador;
        return Fraccion(num, den);
    }
    Fraccion operator-(const Fraccion& f) const {
        int num = numerador * f.denominador - f.numerador * denominador;
        int den = denominador * f.denominador;
        return Fraccion(num, den);
    }
    Fraccion operator/(const Fraccion& f) const {
        if (f.numerador == 0) {
            throw runtime_error("No se puede dividir entre una fraccion igual a cero.");
        }
        return Fraccion(numerador * f.denominador, denominador * f.numerador);
    }
    void mostrar() const {
        cout << numerador << "/" << denominador;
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
        cout << "\nSuma: ";
        (f1 + f2).mostrar();
        cout << endl;
        cout << "Resta: ";
        (f1 - f2).mostrar();
        cout << endl << "Division: ";
        (f1 / f2).mostrar();
        cout << endl;
    } catch (const exception& e) {
        cout << endl << "Error: " << e.what() << endl;
    }

    return 0;
}

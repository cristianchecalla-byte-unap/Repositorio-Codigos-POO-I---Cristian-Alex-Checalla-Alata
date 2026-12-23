#include <iostream>
using namespace std;

class Persona {
public:
    int anios;
    int meses;
    int dias;
    Persona(int a, int m, int d) {
        anios = a;
        meses = m;
        dias = d;
    }
    int aTotalDias() const {
        return anios * 360 + meses * 30 + dias;
    }
    static Persona desdeTotalDias(int totalDias) {
        int absDias = totalDias;
        if (totalDias < 0) {
            absDias = -totalDias;
        }
        int a = absDias / 360;
        int resto = absDias % 360;
        int m = resto / 30;
        int d = resto % 30;
        return Persona(a, m, d);
    }

    Persona operator+(const Persona& p) const {
        return desdeTotalDias(this->aTotalDias() + p.aTotalDias());
    }
    Persona operator-(const Persona& p) const {
        return desdeTotalDias(this->aTotalDias() - p.aTotalDias());
    }
    bool operator==(const Persona& p) const {
        return this->aTotalDias() == p.aTotalDias();
    }
    void mostrar() const {
        cout << anios << " anios, " << meses << " meses, " << dias << " dias";
    }
};

int main() {
    int a1, m1, d1, a2, m2, d2;
    cout << "--- Persona 1 ---" << endl;
    cout << "Anios: ";
    cin >> a1;
    cout << "Meses: ";
    cin >> m1;
    cout << "Dias: ";
    cin >> d1;
    cout << "--- Persona 2 ---" << endl;
    cout << "Anios: ";
    cin >> a2;
    cout << "Meses: ";
    cin >> m2;
    cout << "Dias: ";
    cin >> d2;
    Persona p1(a1, m1, d1);
    Persona p2(a2, m2, d2);
    cout << "\nSuma de edades: ";
    (p1 + p2).mostrar();
    cout << endl;
    cout << "Diferencia de edades: ";
    (p1 - p2).mostrar();
    cout << endl;
    cout << "Misma edad (p1 == p2): ";
    if (p1 == p2) {
        cout << "Si" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}

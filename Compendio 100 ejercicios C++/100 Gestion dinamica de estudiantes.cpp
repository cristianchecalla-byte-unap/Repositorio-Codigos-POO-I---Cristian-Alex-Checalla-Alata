#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};

int main() {
    int n = 0;
    Estudiante *lista, *ptr;
    do {
        cout << "Ingrese la cantidad de estudiantes a registrar: ";
        cin >> n;
    } while (n < 1);
    lista = new Estudiante[n];
    for (int i = 0; i < n; i++) {
        ptr = lista + i;
        cout << endl << "--- Estudiante [" << i + 1 << "] ---" << endl;
        cout << "Codigo: ";
        cin >> ptr->codigo;
        cout << "Nombre: ";
        cin.ignore();
        getline(cin, ptr->nombre);
        cout << "Nota: ";
        cin >> ptr->nota;
    }
    cout << endl << "=== REGISTRO DE ESTUDIANTES ===" << endl;
    cout << "Codigo\tNombre\t\tNota" << endl;
    for (int i = 0; i < n; i++) {
        ptr = lista + i;
        cout << ptr->codigo << "\t" << ptr->nombre << "\t\t" << ptr->nota << endl;
    }
    delete[] lista;
    lista = nullptr;
    ptr = nullptr;

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

const int N = 1000;

int main() {
    int codigo[N];
    string nombre[N];
    double nota[N];
    int n = 0, opcion, busqCod;
    string busqNom;
    double busqNota;
    bool encontrado;
    do {
        cout << "Ingrese la cantidad de estudiantes (max " << N << "): ";
        cin >> n;
    } while (n < 1 || n > N);
    for (int i = 0; i < n; i++) {
        cout << endl << "--- Estudiante [" << i + 1 << "] ---" << endl;
        cout << "Codigo: ";
        cin >> codigo[i];
        cout << "Nombre: ";
        cin.ignore();
        getline(cin, nombre[i]);
        cout << "Nota: ";
        cin >> nota[i];
    }
    do {
        cout << endl << "=== BUSCAR ESTUDIANTE ===" << endl;
        cout << "1. Buscar por codigo" << endl;
        cout << "2. Buscar por nombre" << endl;
        cout << "3. Buscar por nota" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        encontrado = false;
        switch (opcion) {
            case 1:
                cout << "Ingrese el codigo a buscar: ";
                cin >> busqCod;
                for (int i = 0; i < n; i++) {
                    if (codigo[i] == busqCod) {
                        cout << "Encontrado -> Codigo: " << codigo[i] << " | Nombre: " << nombre[i] << " | Nota: " << nota[i] << endl;
                        encontrado = true;
                        break;
                    }
                }
                if (!encontrado) {
                    cout << "No se encontro ningun estudiante con ese codigo." << endl;
                }
                break;
            case 2:
                cout << "Ingrese el nombre a buscar: ";
                cin.ignore();
                getline(cin, busqNom);
                for (int i = 0; i < n; i++) {
                    if (nombre[i] == busqNom) {
                        cout << "Encontrado -> Codigo: " << codigo[i] << " | Nombre: " << nombre[i] << " | Nota: " << nota[i] << endl;
                        encontrado = true;
                    }
                }
                if (!encontrado) {
                    cout << "No se encontro ningun estudiante con ese nombre." << endl;
                }
                break;
            case 3:
                cout << "Ingrese la nota a buscar: ";
                cin >> busqNota;
                for (int i = 0; i < n; i++) {
                    if (nota[i] == busqNota) {
                        cout << "Encontrado -> Codigo: " << codigo[i] << " | Nombre: " << nombre[i] << " | Nota: " << nota[i] << endl;
                        encontrado = true;
                    }
                }
                if (!encontrado) {
                    cout << "No se encontro ningun estudiante con esa nota." << endl;
                }
                break;
            case 4:
                cout << "Saliendo del sistema..." << endl;
                break;
            default:
                cout << "Opcion invalida. Intente de nuevo." << endl;
        }
    } while (opcion != 4);

    return 0;
}

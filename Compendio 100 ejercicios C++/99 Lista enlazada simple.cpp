#include <iostream>
using namespace std;

class Nodo {
public:
    int dato;
    Nodo *siguiente;
    Nodo(int valor) {
        dato = valor;
        siguiente = nullptr;
    }
};

class ListaEnlazada {
private:
    Nodo *cabeza;
public:
    ListaEnlazada() {
        cabeza = nullptr;
    }
    ~ListaEnlazada() {
        Nodo *actual;
        while (cabeza != nullptr) {
            actual = cabeza;
            cabeza = cabeza->siguiente;
            delete actual;
        }
    }
    void insertar(int valor) {
        Nodo *nuevo = new Nodo(valor);
        if (cabeza == nullptr) {
            cabeza = nuevo;
        } else {
            Nodo *actual = cabeza;
            while (actual->siguiente != nullptr) {
                actual = actual->siguiente;
            }
            actual->siguiente = nuevo;
        }
        cout << "Nodo insertado correctamente." << endl;
    }
    void eliminar(int valor) {
        if (cabeza == nullptr) {
            cout << "La lista esta vacia." << endl;
            return;
        }
        Nodo *actual = cabeza;
        Nodo *anterior = nullptr;
        while (actual != nullptr) {
            if (actual->dato == valor) {
                if (anterior == nullptr) {
                    cabeza = actual->siguiente;
                } else {
                    anterior->siguiente = actual->siguiente;
                }
                delete actual;
                cout << "Nodo eliminado correctamente." << endl;
                return;
            }
            anterior = actual;
            actual = actual->siguiente;
        }
        cout << "El valor " << valor << " no se encuentra en la lista." << endl;
    }
    void mostrar() const {
        if (cabeza == nullptr) {
            cout << "La lista esta vacia." << endl;
            return;
        }
        cout << "Lista: ";
        Nodo *actual = cabeza;
        while (actual != nullptr) {
            cout << actual->dato << " -> ";
            actual = actual->siguiente;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    ListaEnlazada lista;
    int opcion, valor;
    do {
        cout << endl << "=== LISTA ENLAZADA ===" << endl;
        cout << "1. Insertar nodo" << endl;
        cout << "2. Eliminar nodo" << endl;
        cout << "3. Mostrar lista" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese el valor entero a insertar: ";
                cin >> valor;
                lista.insertar(valor);
                break;
            case 2:
                cout << "Ingrese el valor a eliminar: ";
                cin >> valor;
                lista.eliminar(valor);
                break;
            case 3:
                lista.mostrar();
                break;
            case 4:
                cout << "Hasta la proxima" << endl;
                break;
            default:
                cout << "Opcion invalida." << endl;
        }
    } while (opcion != 4);

    return 0;
}

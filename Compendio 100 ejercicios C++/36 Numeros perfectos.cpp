#include <iostream>
#include <cmath> // Necesaria para pow() en el ejercicio 40 (Numero de Armstrong)
using namespace std;

bool esPrimo(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int sumaDivisoresPropios(int n) {
    if (n <= 1) return 0;
    int suma = 1;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) suma += i;
    }
    return suma;
}

int main() {
    int opcion;
    int n1, n2, contador, resto, orig1, orig2, mcm, temp, digitos, digito;
    double suma;

    do {
        cout << "\n=== BLOQUE 4: PRIMOS Y TEORIA DE NUMEROS (31-40) ===\n";
        cout << "1. Numero primo\n";
        cout << "2. Primos en un intervalo\n";
        cout << "3. Cantidad de primos entre 1 y N\n";
        cout << "4. Primos gemelos\n";
        cout << "5. Descomposicion factorial\n";
        cout << "6. Numeros perfectos\n";
        cout << "7. Numeros amigos\n";
        cout << "8. Maximo comun divisor (Euclides)\n";
        cout << "9. Minimo comun multiplo\n";
        cout << "10. Numero de Armstrong\n";
        cout << "0. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese un numero: ";
                cin >> n1;
                if (esPrimo(n1)) cout << n1 << " es primo.\n";
                else cout << n1 << " no es primo.\n";
                break;

            case 2:
                cout << "Ingrese inicio y fin del intervalo: ";
                cin >> n1 >> n2;
                for (int i = n1; i <= n2; i++) {
                    if (esPrimo(i)) cout << i << " ";
                }
                cout << endl;
                break;

            case 3:
                contador = 0;
                cout << "Ingrese N: ";
                cin >> n1;
                for (int i = 1; i <= n1; i++) {
                    if (esPrimo(i)) contador++;
                }
                cout << "Cantidad de primos entre 1 y " << n1 << ": " << contador << endl;
                break;

            case 4:
                cout << "Buscar primos gemelos hasta: ";
                cin >> n1;
                for (int i = 2; i <= n1 - 2; i++) {
                    if (esPrimo(i) && esPrimo(i + 2)) {
                        cout << "(" << i << ", " << i + 2 << ") ";
                    }
                }
                cout << endl;
                break;

            case 5:
                cout << "Ingrese numero a descomponer: ";
                cin >> n1;
                cout << "Factores primos: ";
                for (int i = 2; i <= n1; i++) {
                    while (n1 % i == 0) {
                        cout << i << " ";
                        n1 /= i;
                    }
                }
                cout << endl;
                break;

            case 6:
                cout << "Ingrese un numero: ";
                cin >> n1;
                if (n1 > 1 && sumaDivisoresPropios(n1) == n1)
                    cout << n1 << " es un numero perfecto.\n";
                else
                    cout << n1 << " no es un numero perfecto.\n";
                break;

            case 7:
                cout << "Ingrese dos numeros: ";
                cin >> n1 >> n2;
                if (sumaDivisoresPropios(n1) == n2 && sumaDivisoresPropios(n2) == n1)
                    cout << n1 << " y " << n2 << " son numeros amigos.\n";
                else
                    cout << "No son numeros amigos.\n";
                break;

            case 8:
                cout << "Ingrese dos enteros positivos: ";
                cin >> n1 >> n2;
                while (n2 != 0) {
                    resto = n1 % n2;
                    n1 = n2;
                    n2 = resto;
                }
                cout << "MCD: " << n1 << endl;
                break;

            case 9:
                cout << "Ingrese dos enteros positivos: ";
                cin >> n1 >> n2;
                orig1 = n1;
                orig2 = n2;
                while (n2 != 0) {
                    resto = n1 % n2;
                    n1 = n2;
                    n2 = resto;
                }
                mcm = (orig1 / n1) * orig2;
                cout << "MCM: " << mcm << endl;
                break;

            case 10:
                digitos = 0;
                suma = 0;
                cout << "Ingrese un entero positivo: ";
                cin >> n1;
                temp = n1;
                while (temp > 0) {
                    digitos++;
                    temp /= 10;
                }
                temp = n1;
                while (temp > 0) {
                    digito = temp % 10;
                    suma += pow(digito, digitos);
                    temp /= 10;
                }
                if ((int)suma == n1) cout << n1 << " es un numero de Armstrong.\n";
                else cout << n1 << " no es un numero de Armstrong.\n";
                break;

            case 0:
                cout << "Saliendo del Bloque 4...\n";
                break;

            default:
                cout << "Opcion invalida.\n";
                break;
        }
    } while (opcion != 0);

    return 0;
}

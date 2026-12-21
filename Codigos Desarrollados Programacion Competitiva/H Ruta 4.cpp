#include <iostream>
using namespace std;

int main (){
    int estudiante;
    cout << "Ingrese el minuto de llegada del estudiante:\n";
    cin >> estudiante;
    int buses;
    cout << "Ingrese la cantidad de salidas\n";
    cin >> buses;
    int horarios[buses];
    cout << "Ingrese los " << buses << " horarios de salidas\n";
    for (int i=0; i<buses; i++){
        cin>>horarios[i];
    }
    for (int i=0; i<buses; i++){
        if (estudiante-horarios[i]<=0){
            cout << "Tiene que esperar " << horarios[i]-estudiante << "minutos" << endl;
            break;
        }
        if (i==buses-1) cout << -1;
    }
    return 0;
}

#include <iostream>
using namespace std;

int main (){
    int partidos;
    cin>>partidos;
    char resultados[partidos];
    int contador=0,maximo=0;
    for (int i=0; i<partidos; i++){
        cin>>resultados[i];
    }
    for (int i=0; i<partidos; i++){
        if(resultados[i]=='V'){
            contador++;
            if(maximo<=contador) maximo=contador;
        } else {
            contador=0;
        }
    }
    cout<<maximo;
    return 0;
}

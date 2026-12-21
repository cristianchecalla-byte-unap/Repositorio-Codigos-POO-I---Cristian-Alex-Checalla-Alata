#include <iostream>
using namespace std;

int main (){
    int personas, toques;
    cout<<"Ingrese la cantidad de personas y las cantidad de veces que se pulso el boton respectivamente: "<<endl;
    cin>>personas>>toques;
    int clicks[personas+1];
    int reciente[personas+1];
    for (int i=1; i<=personas; i++){
        clicks[i] = 0;
        reciente[i] = 0;
    }
    int entrada, receptor;
    cout<<"Ingrese los pulsos (que persona lo hizo): ";
    for (int i=0; i<toques; i++){
        cin>>entrada;
        if (clicks[entrada] > 0){
            receptor = reciente[entrada];
        } else if (entrada == personas){
            receptor = 1;
        } else {
            receptor = entrada + 1;
        }
        clicks[receptor]++;
        reciente[receptor] = entrada;
    }
    for (int i=1; i<=personas; i++) cout<<clicks[i]<<" ";

    return 0;
}

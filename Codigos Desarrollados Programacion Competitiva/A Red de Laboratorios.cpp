#include <iostream>
using namespace std;

int main (){
    int laboratorios, conexiones;
    cout<<"Ingrese la cantidad de laboratorios y conexiones: ";
    cin>>laboratorios>>conexiones;
    int red[laboratorios+1];
    for (int i=1; i<=laboratorios; i++){
        red[i] = i;
    }
    int redes = laboratorios;
    int lab_u, lab_v;
    int red_vieja, red_nueva;
    for (int i=0; i<conexiones; i++){
        cin>>lab_u>>lab_v;
        if (red[lab_u] != red[lab_v]){
            red_vieja = red[lab_v];
            red_nueva = red[lab_u];
            for (int j=1; j<=laboratorios; j++){
                if (red[j] == red_vieja) red[j] = red_nueva;
            }
            redes--;
        }
    }
    cout<<"Hay "<<redes<<" red(es) independientes"<<endl;
    return 0;
}

#include <iostream>
using namespace std;

int main (){
    int filas, columnas;
    cout << "Ingrese la cantidad de filas y columnas respectivamente: " << endl;
    cin>>filas>>columnas;
    char mapa [filas][columnas];
    cout<<"Ingrese los caracteres del mapa: S(inicio),T(tesoro), .(libre), #(obstaculo)"<<endl;
    int inicio_f,inicio_c, final_f,final_c;
    for (int i=0; i<filas;i++){
        for (int j=0; j<columnas;j++){
            cin>>mapa[i][j];
            if (mapa[i][j]=='S') inicio_f=i, inicio_c=j;
            if (mapa[i][j]=='T') final_f=i, final_c=j;
        }
    }
    int distancias[filas][columnas];
    for (int i=0; i<filas;i++){
        for (int j=0; j<columnas;j++){
            distancias[i][j] = -1;
        }
    }
    distancias[inicio_f][inicio_c] = 0;
    int paso = 0;
    bool avanzo = true;
    while (avanzo && distancias[final_f][final_c] == -1){
        avanzo = false;
        for (int i=0; i<filas;i++){
            for (int j=0; j<columnas;j++){
                if (distancias[i][j] == paso){
                    if (i>0 && mapa[i-1][j]!='#' && distancias[i-1][j]==-1){          // arriba
                        distancias[i-1][j] = paso+1;
                        avanzo = true;
                    }
                    if (i<filas-1 && mapa[i+1][j]!='#' && distancias[i+1][j]==-1){   // abajo
                        distancias[i+1][j] = paso+1;
                        avanzo = true;
                    }
                    if (j>0 && mapa[i][j-1]!='#' && distancias[i][j-1]==-1){          // izquierda
                        distancias[i][j-1] = paso+1;
                        avanzo = true;
                    }
                    if (j<columnas-1 && mapa[i][j+1]!='#' && distancias[i][j+1]==-1){ // derecha
                        distancias[i][j+1] = paso+1;
                        avanzo = true;
                    }
                }
            }
        }
        paso++;
    }
    bool llega = false;
    int contador=0;
    if (distancias[final_f][final_c] != -1){
        llega = true;
        contador = distancias[final_f][final_c];
    }
    if (llega==true){
        cout<<contador<<endl;
    } else {
        cout<<-1<<endl;
    }
    return 0;
}

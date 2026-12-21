#include <iostream>
using namespace std;

int main (){
    int N;
    cout<<"Ingresa la cantidad de memes compartidos: ";
    cin>>N;
    int compartidos[N];
    cout<<"Ingrese los numeros compartidos: ";
    for (int i=0; i<N; i++){
        cin>>compartidos[i];
    }
    int popular = compartidos[0];
    int max_repeticiones = 0;
    for (int i=0; i<N; i++){
        int repeticiones = 0;
        for (int j=0; j<N; j++){
            if (compartidos[j] == compartidos[i]) repeticiones++;
        }
        if (repeticiones > max_repeticiones ||(repeticiones == max_repeticiones && compartidos[i] < popular)){
            max_repeticiones = repeticiones;
            popular = compartidos[i];
        }
    }
    cout<<"El meme mas compartido es: "<<popular;
    return 0;
}

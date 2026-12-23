#include <iostream>
using namespace std;

int main (){
    int registros;
    cin>>registros;
    int entrada;
    int no_repetido = 0;
    for (int i=0; i<registros; i++){
        cin>>entrada;
        no_repetido ^= entrada;
    }
    cout<<no_repetido<<endl;
    return 0;
}

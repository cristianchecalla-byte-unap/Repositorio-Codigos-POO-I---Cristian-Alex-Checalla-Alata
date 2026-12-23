#include <iostream>
using namespace std;

int main (){
    int estudiante;
    cin >> estudiante;
    int buses;
    cin >> buses;
    int horarios[buses];
    for (int i=0; i<buses; i++){
        cin>>horarios[i];
    }
    for (int i=0; i<buses; i++){
        if (estudiante-horarios[i]<=0){
            cout << horarios[i]-estudiante << endl;
            break;
        }
        if (i==buses-1) cout << -1;
    }
    return 0;
}

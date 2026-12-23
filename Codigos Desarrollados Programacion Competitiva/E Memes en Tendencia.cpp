#include <iostream>
#include <algorithm>
using namespace std;

int memes[100000];

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> memes[i];
    }
    sort(memes, memes + n);
    int popular = memes[0];
    int maximo = 0;
    int contador = 0;
    for (int i = 0; i < n; i++) {
        if (i > 0 && memes[i] == memes[i - 1]) {
            contador++;
        } else {
            contador = 1;
        }
        if (contador > maximo) {
            maximo = contador;
            popular = memes[i];
        }
    }
    cout << popular << endl;
    return 0;
}

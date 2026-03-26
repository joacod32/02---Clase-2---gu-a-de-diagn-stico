#include <iostream>
using namespace std;

int main() {
    int v[10], i, j, aux;

    for(i = 0; i < 10; i++){
        cout << "Ingrese numero " << i+1 << ": ";
        cin >> v[i];
    }

    for(i = 0; i < 9; i++){
        for(j = i+1; j < 10; j++){
            if(v[i] > v[j]){
                aux = v[i];
                v[i] = v[j];
                v[j] = aux;
            }
        }
    }

    cout << "Numeros ordenados:" << endl;
    for(i = 0; i < 10; i++){
        cout << v[i] << " ";
    }

    return 0;
}

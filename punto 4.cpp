#include <iostream>
using namespace std;

int main() {
    int n, i, j;
    bool esPrimo;

    cout << "Ingrese un numero: ";
    cin >> n;

    for(i = 2; i < n; i++){
        esPrimo = true;

        for(j = 2; j < i; j++){
            if(i % j == 0){
                esPrimo = false;
                break;
            }
        }

        if(esPrimo){
            cout << i << " ";
        }
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int a, b, c, aux;

    cout << "Ingrese 3 numeros: ";
    cin >> a >> b >> c;

    if(a > b){ aux = a; a = b; b = aux; }
    if(a > c){ aux = a; a = c; c = aux; }
    if(b > c){ aux = b; b = c; c = aux; }

    cout << "Ordenados: " << a << " " << b << " " << c << endl;

    return 0;
}

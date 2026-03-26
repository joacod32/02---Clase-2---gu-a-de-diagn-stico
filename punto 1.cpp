#include <iostream>
using namespace std;

int main() {
    int num;
    int menor, mayor;
    int suma = 0, contador = 0;

    cout << "Ingrese un numero : ";
    cin >> num;

    if (num >= 0) {
        menor = num;
        mayor = num;

        while (num >= 0) {
            suma += num;
            contador++;

            if (num < menor) {
                menor = num;
            }

            if (num > mayor) {
                mayor = num;
            }

            cout << "Ingrese otro numero : ";
            cin >> num;
        }

        float promedio = (float)suma / contador;

        cout << "\nMenor: " << menor << endl;
        cout << "Mayor: " << mayor << endl;
        cout << "Promedio: " << promedio << endl;
    } else {
        cout << "No se ingresaron numeros validos." << endl;
    }

    return 0;
}

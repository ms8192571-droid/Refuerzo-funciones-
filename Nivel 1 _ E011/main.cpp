/* E011 | if/else — positivo, negativo o cero
Lee un número entero e indica si es positivo, negativo o cero. */

#include <iostream>
using namespace std;

void verificarNumero(int numero) {

    if (numero > 0) {
        cout << "El numero " << numero << " es positivo." << endl;
    }
    else if (numero < 0) {
        cout << "El numero " << numero << " es negativo." << endl;
    }
    else {
        cout << "El numero es cero." << endl;
    }
}

int main() {

    int numero;

    cin >> numero;

    verificarNumero(numero);

    return 0;
}
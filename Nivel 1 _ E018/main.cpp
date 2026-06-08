/* E018 | while — contar positivos y negativos
Lee enteros uno por uno hasta que el usuario ingrese 0 (centinela).
Al final imprime cuántos positivos y negativos ingresó.
El 0 no cuenta como positivo ni negativo. */

#include <iostream>
using namespace std;

void contarNumeros() {

    int numero;
    int positivos = 0;
    int negativos = 0;

    cin >> numero;

    while (numero != 0) {

        if (numero > 0) {
            positivos++;
        }
        else {
            negativos++;
        }

        cin >> numero;
    }

    cout << "Positivos: " << positivos << endl;
    cout << "Negativos: " << negativos << endl;
}

int main() {

    contarNumeros();

    return 0;
}
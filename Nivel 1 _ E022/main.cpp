/* E022 | for — número primo
Lee un entero positivo e indica si es primo.
Un número primo solo es divisible entre 1 y él mismo.*/

#include <iostream>
using namespace std;

void esPrimo(int numero) {

    bool primo = true;

    if (numero <= 1) {
        primo = false;
    }

    for (int i = 2; i < numero; i++) {

        if (numero % i == 0) {
            primo = false;
            break;
        }
    }

    if (primo) {
        cout << numero << " es primo." << endl;
    }
    else {
        cout << numero << " no es primo." << endl;
    }
}

int main() {

    int numero;

    cin >> numero;

    esPrimo(numero);

    return 0;
}
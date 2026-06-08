/* E020 | while — máximo y mínimo
Lee N enteros e imprime el mayor y el menor. */

#include <iostream>
using namespace std;

void mayorMenor(int n) {

    int numero;
    int mayor;
    int menor;

    cin >> numero;

    mayor = numero;
    menor = numero;

    for (int i = 2; i <= n; i++) {

        cin >> numero;

        if (numero > mayor) {
            mayor = numero;
        }

        if (numero < menor) {
            menor = numero;
        }
    }

    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;
}

int main() {

    int n;

    cin >> n;

    mayorMenor(n);

    return 0;
}
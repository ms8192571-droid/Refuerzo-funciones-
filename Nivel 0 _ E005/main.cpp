/* E005 | Módulo y paridad
Lee un número entero. Calcula su módulo con 2 e imprime
si es par o impar. Usa if para el mensaje. */

#include <iostream>
using namespace std;

int main() {
    int num;

    cin >> num;

    cout << num << " % 2 = " << num % 2 << endl;

    if (num % 2 == 0) {
        cout << "El numero es par.";
    } else {
        cout << "El numero es impar.";
    }

    return 0;
}
/* E016 | for — tabla de multiplicar
Lee un número N e imprime su tabla de multiplicar del 1 al 10. */

#include <iostream>
using namespace std;

void tablaMultiplicar(int n) {

    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i
             << " = " << n * i << endl;
    }
}

int main() {

    int numero;

    cin >> numero;

    tablaMultiplicar(numero);

    return 0;
}

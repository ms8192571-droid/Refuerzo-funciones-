/* E019 | for anidado — triángulo de asteriscos
Lee N e imprime un triángulo de N filas con asteriscos. */

#include <iostream>
using namespace std;

void triangulo(int n) {

    for (int fila = 1; fila <= n; fila++) {

        for (int col = 1; col <= fila; col++) {
            cout << "*";
        }

        cout << endl;
    }
}

int main() {

    int n;

    cin >> n;

    triangulo(n);

    return 0;
}
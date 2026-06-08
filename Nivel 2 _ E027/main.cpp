/* E027 | Función con retorno entero
Escribe int cuadrado(int n) que retorne n*n.
Lee N e imprime su cuadrado.

Entrada: 9
Salida esperada:
  El cuadrado de 9 es 81.*/

#include <iostream>
using namespace std;

int cuadrado(int n) {
    return n * n;
}

int main() {

    int numero;

    cin >> numero;

    cout << "El cuadrado de "
         << numero << " es "
         << cuadrado(numero) << "." << endl;

    return 0;
}
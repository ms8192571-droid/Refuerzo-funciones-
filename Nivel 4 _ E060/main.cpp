/* E060 | Intercambio con punteros
Escribe void intercambiar(int* a, int* b) usando punteros.
Lee dos enteros e intercámbialos.

Entrada:
  15
  40
Salida esperada:
  Antes:  a=15, b=40
  Despues: a=40, b=15 */
  
#include <iostream>
using namespace std;

void intercambiar(int* a, int* b) {

    int aux = *a;

    *a = *b;
    *b = aux;
}

int main() {

    int a;
    int b;

    cin >> a;
    cin >> b;

    cout << "Antes: a=" << a << ", b="  << b << endl;

    intercambiar(&a, &b);

    cout << "Despues: a="
         << a
         << ", b="
         << b
         << endl;

    return 0;
}
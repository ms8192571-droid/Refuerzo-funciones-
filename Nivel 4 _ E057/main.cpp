/* E057 | Modificar a través de puntero
Implementa: usa solo el puntero (no x directamente)
para cambiar el valor de x a 99.

Entrada: (ninguna)
Salida esperada:
  Antes: 10
  Despues: 99 */
 
#include <iostream>
using namespace std;

int main() {

    int x = 10;
    int* p = &x;

    cout << "Antes: " << *p << endl;

    *p = 99;

    cout << "Despues: " << *p << endl;

    return 0;
}
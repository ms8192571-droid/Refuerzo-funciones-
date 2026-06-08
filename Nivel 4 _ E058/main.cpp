/* E058 | Paso por puntero — duplicar
Escribe void duplicar(int* p) que duplique el valor apuntado.
Lee un entero, duplícalo con la función.

Entrada: 7
Salida esperada:
  Antes: 7
  Despues: 14 */

#include <iostream>
using namespace std;

void duplicar(int* p) {

    *p = (*p) * 2;
}

int main() {

    int numero;

    cin >> numero;

    cout << "Antes: " << numero << endl;

    duplicar(&numero);

    cout << "Despues: " << numero << endl;

    return 0;
}
/* E056 | TRAZA — Puntero básico

Entrada: (ninguna)
Salida esperada:
  Valor de x: 42
  Direccion de x: [direccion de memoria]
  Valor de p: [misma direccion]
  Valor de *p: 42 */
  
#include <iostream>
using namespace std;

int main() {

    int x = 42;
    int* p = &x;

    cout << "Valor de x: " << x << endl;
    cout << "Direccion de x: " << &x << endl;
    cout << "Valor de p: " << p << endl;
    cout << "Valor de *p: " << *p << endl;

    return 0;
}
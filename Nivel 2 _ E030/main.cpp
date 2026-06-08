/* E030 | Parámetros por referencia — intercambio
Escribe void intercambiar(int &a, int &b).
Lee dos enteros, intercámbialos e imprime antes y después.

Entrada:
  5
  12
Salida esperada:
  Antes:  a=5, b=12
  Despues: a=12, b=5 */
  
#include <iostream>
using namespace std;

void intercambiar(int &a, int &b) {

    int auxiliar;

    auxiliar = a;
    a = b;
    b = auxiliar;
}

int main() {

    int a;
    int b;

    cin >> a;
    cin >> b;

    cout << "Antes: a=" << a
         << ", b=" << b << endl;

    intercambiar(a, b);

    cout << "Despues: a=" << a
         << ", b=" << b << endl;

    return 0;
}
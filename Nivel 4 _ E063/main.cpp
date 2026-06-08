/* E063 | Referencia vs puntero — comparación
TRAZA A MANO primero:
  ¿Cuál es la diferencia en memoria entre:
    void f1(int &n)  { n = n * 3; }
    void f2(int* p)  { *p = *p * 3; }
  Dibuja cómo queda x en cada caso.

Luego implementa las dos funciones.
Lee un entero y aplica f1, luego f2 al resultado.

Entrada: 5
Salida esperada:
  Valor inicial: 5
  Despues de triplicarRef: 15
  Despues de triplicarPtr: 45 */ 
  
#include <iostream>
using namespace std;

void triplicarRef(int &n) {

    n = n * 3;
}

void triplicarPtr(int* p) {

    *p = (*p) * 3;
}

int main() {

    int numero;

    cin >> numero;

    cout << "Valor inicial: " << numero << endl;

    triplicarRef(numero);

    cout << "Despues de triplicarRef: "  << numero << endl;

    triplicarPtr(&numero);

    cout << "Despues de triplicarPtr: " << numero << endl;

    return 0;
}
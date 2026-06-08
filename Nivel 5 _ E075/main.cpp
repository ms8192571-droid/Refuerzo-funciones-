/* E075 | Stack vs Heap — comparación directa
Declara la misma variable de dos formas:
  int a = 42;            // stack
  int* b = new int(42);  // heap

Imprime ambas. Modifica solo b a 99. Imprime de nuevo.
Libera b.

Entrada: (ninguna)
Salida esperada:
  Stack: 42    Heap: 42
  Stack: 42    Heap: 99
  Heap liberado. */ 
  
#include <iostream>
using namespace std;

int main() {

    int a = 42;

    int* b = new int(42);

    cout << "Stack: " << a << " Heap: " << *b << endl;

    *b = 99;

    cout << "Stack: " << a << " Heap: " << *b << endl;

    delete b;

    cout << "Heap liberado." << endl;

    return 0;
}
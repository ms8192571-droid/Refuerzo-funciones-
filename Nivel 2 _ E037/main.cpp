/* E037 | Recursividad — factorial
Escribe int factorial(int n) de forma RECURSIVA.
  Caso base: factorial(0) = 1
  Caso recursivo: factorial(n) = n * factorial(n-1)

TRAZA A MANO antes de codificar: dibuja las llamadas
para factorial(5) paso a paso.

Entrada: 7
Salida esperada:
  7! = 5040 */ 
  
#include <iostream>
using namespace std;

int factorial(int n) {

    if (n == 0) {
        return 1;
    }

    return n * factorial(n - 1);
}

int main() {

    int n;

    cin >> n;

    cout << n << "! = "
         << factorial(n)
         << endl;

    return 0;
}
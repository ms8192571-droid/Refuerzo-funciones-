/* E035 | Funciones coordinadas — pares
Escribe:
  bool esPar(int n) → true si n es par
  void imprimirPares(int inicio, int fin)
    → imprime todos los pares en el rango

Entrada:
  1
  20
Salida esperada:
  Pares entre 1 y 20:
  2 4 6 8 10 12 14 16 18 20 */
  
#include <iostream>
using namespace std;

bool esPar(int n) {
    return n % 2 == 0;
}

void imprimirPares(int inicio, int fin) {

    cout << "Pares entre "
         << inicio << " y "
         << fin << ":" << endl;

    for (int i = inicio; i <= fin; i++) {

        if (esPar(i)) {
            cout << i << " ";
        }
    }
}

int main() {

    int inicio;
    int fin;

    cin >> inicio;
    cin >> fin;

    imprimirPares(inicio, fin);

    return 0;
}
/* E046 | Frecuencia de elementos
Lee N enteros (valores entre 1 y 10 inclusive).
Cuenta cuántas veces aparece cada valor.
Imprime solo los que aparecen al menos una vez.

  Pista: usa un arreglo de contadores de tamaño 11
  (índices 0-10, ignora el índice 0).

Entrada:
  8
  3 1 4 1 5 9 2 3
Salida esperada:
  Valor 1: 2 veces
  Valor 2: 1 veces
  Valor 3: 2 veces
  Valor 4: 1 veces
  Valor 5: 1 veces
  Valor 9: 1 veces */
  
#include <iostream>
using namespace std;

void contarFrecuencias(int arr[], int n) {

    int frecuencia[11] = {0};

    for (int i = 0; i < n; i++) {
        frecuencia[arr[i]]++;
    }

    for (int i = 1; i <= 10; i++) {

        if (frecuencia[i] > 0) {
            cout << "Valor "
                 << i
                 << ": "
                 << frecuencia[i]
                 << " veces" << endl;
        }
    }
}

int main() {

    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    contarFrecuencias(arr, n);

    return 0;
}
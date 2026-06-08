/* E054 | Búsqueda binaria
TRAZA A MANO PRIMERO:
Para el arreglo ordenado {2, 5, 8, 12, 16, 23, 38},
dibuja paso a paso cómo la búsqueda binaria encuentra el 23:
  - izquierda=0, derecha=6, medio=3 → arr[3]=12 < 23 → buscar derecha
  - izquierda=4, derecha=6, medio=5 → arr[5]=23 == 23 → ENCONTRADO

Luego implementa el algoritmo en C++.

Entrada:
  7
  2 5 8 12 16 23 38
  23
Salida esperada:
  Valor 23 encontrado en indice 5 (busqueda binaria). */
  
#include <iostream>
using namespace std;

int busquedaBinaria(int arr[], int n, int valor) {

    int izquierda = 0;
    int derecha = n - 1;

    while (izquierda <= derecha) {

        int medio = (izquierda + derecha) / 2;

        if (arr[medio] == valor) {
            return medio;
        }

        if (arr[medio] < valor) {
            izquierda = medio + 1;
        }
        else {
            derecha = medio - 1;
        }
    }

    return -1;
}

int main() {

    int n;

    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int valor;

    cin >> valor;

    int posicion =
        busquedaBinaria(arr, n, valor);

    if (posicion != -1) {

        cout << "Valor "
             << valor
             << " encontrado en indice "
             << posicion
             << " (busqueda binaria)."
             << endl;
    }
    else {
        cout << "Valor no encontrado."
             << endl;
    }

    return 0;
}
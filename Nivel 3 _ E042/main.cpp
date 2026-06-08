/* E042 | Búsqueda lineal
Escribe int buscar(int arr[], int n, int valor) que retorne
el índice del valor, o -1 si no existe.

Entrada:
  6
  3 7 1 9 4 6
  9
Salida esperada:
  Valor 9 encontrado en indice 3. */ 
  
#include <iostream>
using namespace std;

int buscar(int arr[], int n, int valor) {

    for (int i = 0; i < n; i++) {

        if (arr[i] == valor) {
            return i;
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

    int posicion = buscar(arr, n, valor);

    if (posicion != -1) {
        cout << "Valor "
             << valor
             << " encontrado en indice "
             << posicion << "." << endl;
    }
    else {
        cout << "Valor no encontrado." << endl;
    }

    return 0;
}
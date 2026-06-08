/* E062 | Función que retorna puntero
Escribe int* encontrarMaximo(int arr[], int n) que retorne
un puntero al elemento mayor.
Usa ese puntero para duplicar el máximo.

Entrada:
  5
  3 8 1 6 4
Salida esperada:
  Maximo encontrado: 8
  Arreglo tras duplicar el maximo: 3 16 1 6 4 */
#include <iostream>
using namespace std;

int* encontrarMaximo(int arr[], int n) {

    int* maximo = &arr[0];

    for (int i = 1; i < n; i++) {

        if (arr[i] > *maximo) {
            maximo = &arr[i];
        }
    }

    return maximo;
}

void imprimir(int arr[], int n) {

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main() {

    int n;

    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int* pMax = encontrarMaximo(arr, n);

    cout << "Maximo encontrado: " << *pMax << endl;

    *pMax = (*pMax) * 2;

    cout << "Arreglo tras duplicar el maximo: ";
    imprimir(arr, n);

    return 0;
}
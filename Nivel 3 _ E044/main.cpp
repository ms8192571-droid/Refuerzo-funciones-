/* E044 | Ordenamiento burbuja
TRAZA A MANO PRIMERO:
Para el arreglo {64, 34, 25, 12, 22}, dibuja cada pasada
del bubble sort en papel mostrando cómo cambia el arreglo.

Luego implementa el algoritmo en C++.

Entrada:
  5
  64 34 25 12 22
Salida esperada:
  Arreglo original: 64 34 25 12 22
  Arreglo ordenado: 12 22 25 34 64 */
  
#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n) {

    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - 1 - i; j++) {

            if (arr[j] > arr[j + 1]) {

                int aux = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = aux;
            }
        }
    }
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

    cout << "Arreglo original: ";
    imprimir(arr, n);

    bubbleSort(arr, n);

    cout << "Arreglo ordenado: ";
    imprimir(arr, n);

    return 0;
}
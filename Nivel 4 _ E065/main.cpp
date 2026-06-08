/*E065 | Llenar arreglo con función
Escribe void llenarCuadrados(int* arr, int n) que llene
el arreglo con los cuadrados de sus índices: arr[i] = i*i.

Entrada: 6
Salida esperada:
  0 1 4 9 16 25 */
  
#include <iostream>
using namespace std;

void llenarCuadrados(int* arr, int n) {

    for (int i = 0; i < n; i++) {

        *(arr + i) = i * i;
    }
}

void imprimir(int* arr, int n) {

    for (int i = 0; i < n; i++) {

        cout << *(arr + i) << " ";
    }
}

int main() {

    int n;

    cin >> n;

    int arr[n];

    llenarCuadrados(arr, n);

    imprimir(arr, n);

    return 0;
}
/*E071 | Extender arreglo dinámico
Tienes un arreglo dinámico de N elementos.
El usuario quiere agregar uno más.
Crea un nuevo arreglo de tamaño N+1, copia los datos,
agrega el nuevo elemento, libera el viejo.

Entrada:
  3
  5 10 15
  20
Salida esperada:
  Original: 5 10 15
  Extendido: 5 10 15 20 */
  
#include <iostream>
using namespace std;

void imprimir(int* arr, int n) {

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main() {

    int n;
    cin >> n;

    int* arr = new int[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Original: ";
    imprimir(arr, n);

    int nuevoValor;
    cin >> nuevoValor;

    int* nuevo = new int[n + 1];

    for (int i = 0; i < n; i++) {
        nuevo[i] = arr[i];
    }

    nuevo[n] = nuevoValor;

    delete[] arr;

    arr = nuevo;

    cout << "Extendido: ";
    imprimir(arr, n + 1);

    delete[] arr;

    return 0;
}
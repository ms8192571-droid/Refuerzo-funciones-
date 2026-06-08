/* E070 | Arreglo dinámico
Lee N en tiempo de ejecución.
Reserva un arreglo dinámico con new.
Llénalo, imprímelo y libéralo con delete[].

Entrada:
  4
  10 20 30 40
Salida esperada:
  Arreglo: 10 20 30 40
  Memoria liberada. */
  
#include <iostream>
using namespace std;

void imprimir(int* arr, int n) {

    cout << "Arreglo: ";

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

    imprimir(arr, n);

    delete[] arr;
    arr = nullptr;

    cout << "Memoria liberada." << endl;

    return 0;
}
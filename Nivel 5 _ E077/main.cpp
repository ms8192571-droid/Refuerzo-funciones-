/* E077 | Buscar con nullptr como centinela
Escribe int* buscarDinamico(int* arr, int n, int val)
que retorne puntero al elemento o nullptr.
En main valida el resultado ANTES de desreferenciar.

Entrada:
  5
  4 8 15 16 23
  15
Salida esperada:
  Elemento encontrado: 15 */
  
#include <iostream>
using namespace std;

int* buscarDinamico(int* arr,
                    int n,
                    int valor) {

    for (int i = 0; i < n; i++) {

        if (arr[i] == valor) {

            return &arr[i];
        }
    }

    return nullptr;
}

int main() {

    int n;

    cin >> n;

    int* arr = new int[n];

    for (int i = 0; i < n; i++) {

        cin >> arr[i];
    }

    int valor;

    cin >> valor;

    int* resultado =
        buscarDinamico(arr, n, valor);

    if (resultado != nullptr) {

        cout << "Elemento encontrado: " << *resultado << endl;
    }

    delete[] arr;

    return 0;
}
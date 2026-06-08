/* E066 | Buscar con puntero y nullptr
Escribe int* buscarPtr(int* arr, int n, int valor) que
retorne puntero al elemento o nullptr si no existe.
Valida el resultado antes de usarlo en main.

Entrada:
  5
  10 25 38 47 60
  38
Salida esperada:
  Valor 38 encontrado. */ 
  
#include <iostream>
using namespace std;

int* buscarPtr(int* arr, int n, int valor) {

    for (int i = 0; i < n; i++) {

        if (*(arr + i) == valor) {
            return arr + i;
        }
    }

    return nullptr;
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

    int* resultado =
        buscarPtr(arr, n, valor);

    if (resultado != nullptr) {

        cout << "Valor " << valor << " encontrado." << endl;
    }
    else {

        cout << "Valor no encontrado." << endl;
    }

    return 0;
}
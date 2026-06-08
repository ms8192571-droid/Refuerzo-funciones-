/* E059 | Aritmética de punteros — recorrer arreglo
Declara un arreglo de 5 enteros.
Recórrelo usando SOLO aritmética de punteros.
NO uses índices con corchetes [].

  Usa: *(arr + i) en lugar de arr[i]

Entrada: 10 20 30 40 50
Salida esperada:
  Elemento 0: 10
  Elemento 1: 20
  Elemento 2: 30
  Elemento 3: 40
  Elemento 4: 50 */
  
#include <iostream>
using namespace std;

void mostrar(int* arr, int n) {

    for (int i = 0; i < n; i++) {

        cout << "Elemento "
             << i
             << ": "
             << *(arr + i)
             << endl;
    }
}

int main() {

    int arr[5];

    for (int i = 0; i < 5; i++) {
        cin >> *(arr + i);
    }

    mostrar(arr, 5);

    return 0;
}
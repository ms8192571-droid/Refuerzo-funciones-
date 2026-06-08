/*E072 | Función que crea y retorna arreglo dinámico
Escribe int* crearArreglo(int n, int valorInicial)
que reserve un arreglo de n enteros, los inicialice con
valorInicial y lo retorne.
El llamador es responsable de liberarlo con delete[].

Entrada:
  5
  7
Salida esperada:
  Arreglo de 5 elementos inicializados en 7:
  7 7 7 7 7 */
  
#include <iostream>
using namespace std;

int* crearArreglo(int n, int valorInicial) {

    int* arr = new int[n];

    for (int i = 0; i < n; i++) {
        arr[i] = valorInicial;
    }

    return arr;
}

void imprimir(int* arr, int n) {

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main() {

    int n;
    int valor;

    cin >> n;
    cin >> valor;

    int* arreglo = crearArreglo(n, valor);

    cout << "Arreglo de " << n << " elementos inicializados en " << valor << ":" << endl;

    imprimir(arreglo, n);

    delete[] arreglo;

    return 0;
}
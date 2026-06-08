/* E076 | Sistema con funciones dinámicas
Implementa y encadena estas funciones:
  int* leerArregloDinamico(int &n)
  void imprimirArreglo(int* arr, int n)
  double promedioArreglo(int* arr, int n)
  void liberarArreglo(int* &arr)

Nota: liberarArreglo recibe por referencia para poner nullptr.

Entrada:
  4
  8 3 6 9
Salida esperada:
  Arreglo: 8 3 6 9
  Promedio: 6.50
  Memoria liberada. */ 
  
#include <iostream>
using namespace std;

int* leerArregloDinamico(int &n) {

    cin >> n;

    int* arr = new int[n];

    for (int i = 0; i < n; i++) {

        cin >> arr[i];
    }

    return arr;
}

void imprimirArreglo(int* arr, int n) {

    cout << "Arreglo: ";

    for (int i = 0; i < n; i++) {

        cout << arr[i] << " ";
    }

    cout << endl;
}

double promedioArreglo(int* arr, int n) {

    int suma = 0;

    for (int i = 0; i < n; i++) {

        suma += arr[i];
    }

    return (double)suma / n;
}

void liberarArreglo(int* &arr) {

    delete[] arr;

    arr = nullptr;
}

int main() {

    int n;

    int* arr =
        leerArregloDinamico(n);

    imprimirArreglo(arr, n);

    cout << "Promedio: " << promedioArreglo(arr, n) << endl;

    liberarArreglo(arr);

    cout << "Memoria liberada." << endl;

    return 0;
}
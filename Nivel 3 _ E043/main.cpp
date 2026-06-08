/* E043 | Máximo, mínimo y promedio
Lee N enteros. Con funciones separadas calcula e imprime
máximo, mínimo y promedio del arreglo.

Entrada:
  6
  12 5 8 19 3 14
Salida esperada:
  Maximo: 19
  Minimo: 3
  Promedio: 10.17 */ 
  
#include <iostream>
using namespace std;

int maximo(int arr[], int n) {

    int mayor = arr[0];

    for (int i = 1; i < n; i++) {

        if (arr[i] > mayor) {
            mayor = arr[i];
        }
    }

    return mayor;
}

int minimo(int arr[], int n) {

    int menor = arr[0];

    for (int i = 1; i < n; i++) {

        if (arr[i] < menor) {
            menor = arr[i];
        }
    }

    return menor;
}

double promedio(int arr[], int n) {

    int suma = 0;

    for (int i = 0; i < n; i++) {
        suma += arr[i];
    }

    return (double)suma / n;
}

int main() {

    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Maximo: "
         << maximo(arr, n) << endl;

    cout << "Minimo: "
         << minimo(arr, n) << endl;

    cout << "Promedio: "
         << promedio(arr, n) << endl;

    return 0;
}
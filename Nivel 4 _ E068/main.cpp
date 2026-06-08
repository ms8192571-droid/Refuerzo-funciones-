/* E068 | Integración punteros
Con funciones que reciben punteros:
  - Lee N enteros en un arreglo
  - Calcula suma y promedio
  - Invierte el arreglo IN-PLACE (en el mismo arreglo)

Entrada:
  5
  1 2 3 4 5
Salida esperada:
  Suma: 15
  Promedio: 3.00
  Invertido: 5 4 3 2 1 */
  
#include <iostream>
using namespace std;

int suma(int* arr, int n) {

    int total = 0;

    for (int i = 0; i < n; i++) {

        total += *(arr + i);
    }

    return total;
}

double promedio(int* arr, int n) {

    return (double)suma(arr, n) / n;
}

void invertir(int* arr, int n) {

    int inicio = 0;
    int fin = n - 1;

    while (inicio < fin) {

        int aux = *(arr + inicio);

        *(arr + inicio) = *(arr + fin);

        *(arr + fin) = aux;

        inicio++;
        fin--;
    }
}

void imprimir(int* arr, int n) {

    for (int i = 0; i < n; i++) {

        cout << *(arr + i) << " ";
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

    cout << "Suma: "
         << suma(arr, n)
         << endl;

    cout << "Promedio: " << promedio(arr, n) << endl;

    invertir(arr, n);

    cout << "Invertido: ";

    imprimir(arr, n);

    return 0;
}
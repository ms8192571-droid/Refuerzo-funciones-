/* E041 | Arreglo en orden inverso
Lee N enteros en un arreglo e imprímelos al revés.

Entrada:
  5
  10 20 30 40 50
Salida esperada:
  50 40 30 20 10 */ 
  
#include <iostream>
using namespace std;

void imprimirInverso(int arr[], int n) {
    for (int i = n - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n;

    int arr[100];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    imprimirInverso(arr, n);

    return 0;
}
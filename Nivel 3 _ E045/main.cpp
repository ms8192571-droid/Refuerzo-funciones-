/* E045 | Arreglo de strings numerado
Lee N nombres e imprímelos numerados.

Entrada:
  3
  Ana Luis Carla
Salida esperada:
  1. Ana
  2. Luis
  3. Carla */
  
#include <iostream>
#include <string>
using namespace std;

void imprimirNombres(string nombres[], int n) {

    for (int i = 0; i < n; i++) {

        cout << i + 1
             << ". "
             << nombres[i]
             << endl;
    }
}

int main() {

    int n;
    cin >> n;

    string nombres[n];

    for (int i = 0; i < n; i++) {
        cin >> nombres[i];
    }

    imprimirNombres(nombres, n);

    return 0;
}
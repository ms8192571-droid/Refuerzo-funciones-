/* E048 | Suma de filas y columnas
Lee una matriz 3x3 e imprime la suma de cada fila
y la suma de cada columna.

Entrada:
  1 2 3
  4 5 6
  7 8 9
Salida esperada:
  Suma fila 1: 6
  Suma fila 2: 15
  Suma fila 3: 24
  Suma columna 1: 12
  Suma columna 2: 15
  Suma columna 3: 18 */
  
#include <iostream>
using namespace std;

void sumarFilasColumnas(int matriz[3][3]) {

    for (int i = 0; i < 3; i++) {

        int sumaFila = 0;

        for (int j = 0; j < 3; j++) {
            sumaFila += matriz[i][j];
        }

        cout << "Suma fila "
             << i + 1
             << ": "
             << sumaFila << endl;
    }

    for (int j = 0; j < 3; j++) {

        int sumaColumna = 0;

        for (int i = 0; i < 3; i++) {
            sumaColumna += matriz[i][j];
        }

        cout << "Suma columna "
             << j + 1
             << ": "
             << sumaColumna << endl;
    }
}

int main() {

    int matriz[3][3];

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {
            cin >> matriz[i][j];
        }
    }

    sumarFilasColumnas(matriz);

    return 0;
}
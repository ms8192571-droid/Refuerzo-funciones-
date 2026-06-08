/* E049 | Diagonal principal
Lee una matriz cuadrada NxN e imprime los elementos
de su diagonal principal y su suma.

  La diagonal principal son los elementos donde fila == columna:
  posiciones (0,0), (1,1), (2,2)...

Entrada:
  3
  1 2 3
  4 5 6
  7 8 9
Salida esperada:
  Diagonal principal: 1 5 9
  Suma: 15 */
  
#include <iostream>
using namespace std;

void diagonalPrincipal(int matriz[][100], int n) {

    int suma = 0;

    cout << "Diagonal principal: ";

    for (int i = 0; i < n; i++) {

        cout << matriz[i][i] << " ";
        suma += matriz[i][i];
    }

    cout << endl;
    cout << "Suma: " << suma << endl;
}

int main() {

    int n;

    cin >> n;

    int matriz[100][100];

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n; j++) {
            cin >> matriz[i][j];
        }
    }

    diagonalPrincipal(matriz, n);

    return 0;
}
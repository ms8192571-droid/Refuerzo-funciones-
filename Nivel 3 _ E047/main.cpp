/* E047 | Matriz — leer e imprimir
Lee una matriz de N filas y M columnas e imprímela.

Entrada:
  2 3
  1 2 3
  4 5 6
Salida esperada:
  1  2  3
  4  5  6 */
  
#include <iostream>
using namespace std;

void imprimirMatriz(int matriz[][100], int filas, int columnas) {

    for (int i = 0; i < filas; i++) {

        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << " ";
        }

        cout << endl;
    }
}

int main() {

    int filas, columnas;

    cin >> filas >> columnas;

    int matriz[100][100];

    for (int i = 0; i < filas; i++) {

        for (int j = 0; j < columnas; j++) {
            cin >> matriz[i][j];
        }
    }

    imprimirMatriz(matriz, filas, columnas);

    return 0;
}
/* E074 | Matriz dinámica

Luego implementa: crea la matriz, llena con mat[i][j] = i*j,
imprímela y libérala completamente.

Entrada: 3 4
Salida esperada:
  0  0  0  0
  0  1  2  3
  0  2  4  6 */
  
#include <iostream>
using namespace std;

void llenar(int** mat, int filas, int columnas) {

    for (int i = 0; i < filas; i++) {

        for (int j = 0; j < columnas; j++) {

            mat[i][j] = i * j;
        }
    }
}

void imprimir(int** mat, int filas, int columnas) {

    for (int i = 0; i < filas; i++) {

        for (int j = 0; j < columnas; j++) {

            cout << mat[i][j] << " ";
        }

        cout << endl;
    }
}

int main() {

    int filas, columnas;

    cin >> filas >> columnas;

    int** mat = new int*[filas];

    for (int i = 0; i < filas; i++) {

        mat[i] = new int[columnas];
    }

    llenar(mat, filas, columnas);

    imprimir(mat, filas, columnas);

    for (int i = 0; i < filas; i++) {

        delete[] mat[i];
    }

    delete[] mat;

    return 0;
}
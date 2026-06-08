/* E053 | Arreglos paralelos — mejor estudiante
Lee N, luego N nombres (uno por línea) y N notas en arreglos
paralelos. Imprime el nombre y nota del mejor estudiante.

  Nota: lee cada nombre con cin >> nombre (separado por espacio
  o salto de línea — cin ignora ambos automáticamente).

Entrada:
  4
  Ana
  Luis
  Carla
  Pedro
  85 92 78 88
Salida esperada:
  Mejor estudiante: Luis con nota 92.00 */
  
#include <iostream>
#include <string>
using namespace std;

int mejorNota(double notas[], int n) {

    int indice = 0;

    for (int i = 1; i < n; i++) {

        if (notas[i] > notas[indice]) {
            indice = i;
        }
    }

    return indice;
}

int main() {

    int n;

    cin >> n;

    string nombres[n];
    double notas[n];

    for (int i = 0; i < n; i++) {
        cin >> nombres[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> notas[i];
    }

    int mejor = mejorNota(notas, n);

    cout << "Mejor estudiante: "
         << nombres[mejor]
         << " con nota "
         << notas[mejor]
         << endl;

    return 0;
}
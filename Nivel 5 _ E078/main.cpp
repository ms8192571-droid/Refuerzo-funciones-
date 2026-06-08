/* E078 | Arreglo dinámico de strings ordenado
Reserva dinámicamente un arreglo de N strings.
Léelos, ordénalos alfabéticamente, imprímelos. Libera.

Entrada:
  4
  pera
  manzana
  uva
  banana
Salida esperada:
  Ordenado:
  banana
  manzana
  pera
  uva */ 
  
#include <iostream>
#include <string>
using namespace std;

void ordenar(string* nombres,
             int n) {

    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - 1 - i; j++) {

            if (nombres[j] >
                nombres[j + 1]) {

                string aux =
                    nombres[j];

                nombres[j] =
                    nombres[j + 1];

                nombres[j + 1] =
                    aux;
            }
        }
    }
}

int main() {

    int n;

    cin >> n;

    string* nombres =
        new string[n];

    for (int i = 0; i < n; i++) {

        cin >> nombres[i];
    }

    ordenar(nombres, n);

    cout << "Ordenado:" << endl;

    for (int i = 0; i < n; i++) {

        cout << nombres[i] << endl;
    }

    delete[] nombres;

    return 0;
}
/* E080 | Integración — registro dinámico de estudiantes
  - Lee N (cantidad de estudiantes)
  - Reserva dinámicamente: string* nombres y double* notas
  - Lee los datos (un nombre y una nota por línea: Ana 88)
  - Ordena el ranking de mayor a menor nota usando bubble sort.
    IMPORTANTE: cuando intercambies notas, intercambia también
    los nombres en la misma posición para mantener la coherencia
    entre los dos arreglos paralelos.
  - Imprime el ranking ordenado
  - Libera toda la memoria con delete[]

Entrada:
  3
  Ana 88
  Luis 75
  Carla 95
Salida esperada:
  === Ranking ===
  1. Carla  - 95.00
  2. Ana    - 88.00
  3. Luis   - 75.00
  Memoria liberada. */ 
  
#include <iostream>
#include <string>
using namespace std;

void ordenarRanking(string* nombres,
                    double* notas,
                    int n) {

    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - 1 - i; j++) {

            if (notas[j] <
                notas[j + 1]) {

                double auxNota =
                    notas[j];

                notas[j] =
                    notas[j + 1];

                notas[j + 1] =
                    auxNota;

                string auxNom =
                    nombres[j];

                nombres[j] =
                    nombres[j + 1];

                nombres[j + 1] =
                    auxNom;
            }
        }
    }
}

void imprimirRanking(string* nombres,
                     double* notas,
                     int n) {

    cout << "=== Ranking ===" << endl;

    for (int i = 0; i < n; i++) {

        cout << i + 1 << ". " << nombres[i] << " - " << notas[i] << endl;
    }
}

int main() {

    int n;

    cin >> n;

    string* nombres =
        new string[n];

    double* notas =
        new double[n];

    for (int i = 0; i < n; i++) {

        cin >> nombres[i]
            >> notas[i];
    }

    ordenarRanking(
        nombres,
        notas,
        n
    );

    imprimirRanking(
        nombres,
        notas,
        n
    );

    delete[] nombres;
    delete[] notas;

    cout << "Memoria liberada." << endl;

    return 0;
}
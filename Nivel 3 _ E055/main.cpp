/* E055 | Integración — ranking de estudiantes
Lee N estudiantes con nombre y 3 notas cada uno.
Calcula el promedio de cada uno.
Imprime el ranking ordenado de mayor a menor promedio.

Entrada:
  3
  Ana 80 90 85
  Luis 70 75 80
  Carla 95 88 92
Salida esperada:
  === Ranking de estudiantes ===
  1. Carla  - Promedio: 91.67
  2. Ana    - Promedio: 85.00
  3. Luis   - Promedio: 75.00 */ 
  
#include <iostream>
#include <string>
using namespace std;

double promedio(double n1,
                double n2,
                double n3) {

    return (n1 + n2 + n3) / 3.0;
}

void ordenarRanking(string nombres[],
                     double promedios[],
                     int n) {

    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - 1 - i; j++) {

            if (promedios[j] < promedios[j + 1]) {

                double auxProm = promedios[j];
                promedios[j] = promedios[j + 1];
                promedios[j + 1] = auxProm;

                string auxNom = nombres[j];
                nombres[j] = nombres[j + 1];
                nombres[j + 1] = auxNom;
            }
        }
    }
}

int main() {

    int n;

    cin >> n;

    string nombres[n];
    double promedios[n];

    for (int i = 0; i < n; i++) {

        double n1, n2, n3;

        cin >> nombres[i];
        cin >> n1 >> n2 >> n3;

        promedios[i] =
            promedio(n1, n2, n3);
    }

    ordenarRanking(nombres,
                   promedios,
                   n);

    cout << "=== Ranking de estudiantes ==="
         << endl;

    for (int i = 0; i < n; i++) {

        cout << i + 1
             << ". "
             << nombres[i]
             << " - Promedio: "
             << promedios[i]
             << endl;
    }

    return 0;
}
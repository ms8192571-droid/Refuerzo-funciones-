/* E012 | if/else anidado — calificación por letra
Lee la nota de un estudiante (0-100) e imprime su letra:
  90-100 → A    80-89 → B    70-79 → C
  60-69  → D    0-59  → F */
  
#include <iostream>
using namespace std;

void calificacion(int nota) {

    if (nota >= 90)
        cout << "Nota: " << nota << " -> Calificacion: A";
    else if (nota >= 80)
        cout << "Nota: " << nota << " -> Calificacion: B";
    else if (nota >= 70)
        cout << "Nota: " << nota << " -> Calificacion: C";
    else if (nota >= 60)
        cout << "Nota: " << nota << " -> Calificacion: D";
    else
        cout << "Nota: " << nota << " -> Calificacion: F";
}

int main() {

    int nota;

    cin >> nota;

    calificacion(nota);

    return 0;
}
/* E051 | Contar palabras en oración
Lee una oración con getline y cuenta las palabras
(separadas por espacios simples).

Entrada:
  el cielo es azul y bonito
Salida esperada:
  Palabras: 6 */
  
#include <iostream>
#include <string>
using namespace std;

int contarPalabras(string oracion) {

    if (oracion.length() == 0) {
        return 0;
    }

    int palabras = 1;

    for (int i = 0; i < oracion.length(); i++) {

        if (oracion[i] == ' ') {
            palabras++;
        }
    }

    return palabras;
}

int main() {

    string oracion;

    getline(cin, oracion);

    cout << "Palabras: "
         << contarPalabras(oracion)
         << endl;

    return 0;
}
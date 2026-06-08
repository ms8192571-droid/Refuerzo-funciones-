/* E052 | Palíndromo
Lee una palabra e indica si es palíndromo.
Un palíndromo se lee igual de izquierda a derecha que al revés.
Ignora diferencia entre mayúsculas y minúsculas.

  Ejemplos: "reconocer", "Ana", "kayak"

Entrada: reconocer
Salida esperada:
  "reconocer" es palindromo.

Entrada alternativa: hola
Salida esperada:
  "hola" no es palindromo. */ 
  
  #include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool esPalindromo(string palabra) {

    int inicio = 0;
    int fin = palabra.length() - 1;

    while (inicio < fin) {

        if (tolower(palabra[inicio]) !=
            tolower(palabra[fin])) {

            return false;
        }

        inicio++;
        fin--;
    }

    return true;
}

int main() {

    string palabra;

    cin >> palabra;

    if (esPalindromo(palabra)) {
        cout << "\"" << palabra
             << "\" es palindromo."
             << endl;
    }
    else {
        cout << "\"" << palabra
             << "\" no es palindromo."
             << endl;
    }

    return 0;
}
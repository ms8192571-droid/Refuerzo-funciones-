/* E082 | Leer línea por línea
PARTE 1 (a mano): Escribe el código que crearía un archivo
"poema.txt" con estas 4 líneas exactas:
  Las rosas son rojas
  El mar es profundo
  El codigo es logica
  C++ es poderoso

PARTE 2 (implementar): Escribe el programa completo que:
  1. Crea el archivo "poema.txt" con esas 4 líneas.
  2. Lo lee de vuelta e imprime cada línea numerada.

Entrada: (ninguna)
Salida esperada:
  1: Las rosas son rojas
  2: El mar es profundo
  3: El codigo es logica
  4: C++ es poderoso */ 
  
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void crearPoema() {

    ofstream archivo("poema.txt");

    archivo << "Las rosas son rojas" << endl;
    archivo << "El mar es profundo" << endl;
    archivo << "El codigo es logica" << endl;
    archivo << "C++ es poderoso" << endl;

    archivo.close();
}

void leerPoema() {

    ifstream archivo("poema.txt");

    string linea;
    int contador = 1;

    while (getline(archivo, linea)) {

        cout << contador
             << ": "
             << linea
             << endl;

        contador++;
    }

    archivo.close();
}

int main() {

    crearPoema();
    leerPoema();

    return 0;
}
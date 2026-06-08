/* E084 | Contar líneas y palabras
PARTE 1 (a mano): escribe el código que crearía el archivo
"texto.txt" con este contenido exacto:
  La programacion es el arte de resolver problemas
  C++ es un lenguaje potente y rapido
  Aprender a programar abre muchas puertas

PARTE 2 (implementar): Escribe el programa completo que:
  1. Crea el archivo "texto.txt" con esas 3 líneas.
  2. Lo lee y cuenta cuántas líneas y palabras tiene.

  Pista: abre el archivo DOS veces con dos ifstream
  distintos: uno para contar líneas (con getline) y
  otro para contar palabras (con >>).

Entrada: (ninguna — el archivo lo crea el programa)
Salida esperada:
  Lineas: 3
  Palabras: 22 */ 
  
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void crearArchivo() {

    ofstream archivo("texto.txt");

    archivo << "La programacion es el arte de resolver problemas" << endl;
    archivo << "C++ es un lenguaje potente y rapido" << endl;
    archivo << "Aprender a programar abre muchas puertas" << endl;

    archivo.close();
}

int contarLineas() {

    ifstream archivo("texto.txt");

    string linea;
    int contador = 0;

    while (getline(archivo, linea)) {
        contador++;
    }

    archivo.close();

    return contador;
}

int contarPalabras() {

    ifstream archivo("texto.txt");

    string palabra;
    int contador = 0;

    while (archivo >> palabra) {
        contador++;
    }

    archivo.close();

    return contador;
}

int main() {

    crearArchivo();

    cout << "Lineas: " << contarLineas() << endl;

    cout << "Palabras: " << contarPalabras() << endl;

    return 0;
}
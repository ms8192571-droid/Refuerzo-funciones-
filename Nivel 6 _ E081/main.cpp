/* E081 | Escribir en archivo
Crea el archivo "saludo.txt" y escribe estas 3 líneas:
  Linea 1: Hola desde C++
  Linea 2: Aprendiendo archivos
  Linea 3: fstream es poderoso
Imprime en pantalla confirmación de éxito.

Entrada: (ninguna)
Salida en pantalla:
  Archivo "saludo.txt" creado.
  3 lineas escritas. */
  
#include <iostream>
#include <fstream>
using namespace std;

void crearArchivo() {

    ofstream archivo("saludo.txt");

    archivo << "Linea 1: Hola desde C++" << endl;
    archivo << "Linea 2: Aprendiendo archivos" << endl;
    archivo << "Linea 3: fstream es poderoso" << endl;

    archivo.close();
}

int main() {

    crearArchivo();

    cout << "Archivo \"saludo.txt\" creado." << endl;
    cout << "3 lineas escritas." << endl;

    return 0;
}
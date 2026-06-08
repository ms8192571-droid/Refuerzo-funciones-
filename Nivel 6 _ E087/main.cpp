/* E087 | Copiar archivo
Lee "estudiantes.txt" y crea una copia en "respaldo.txt".
Reporta cuántas líneas fueron copiadas.

Entrada: (archivo estudiantes.txt)
Salida esperada:
  Copiadas [N] lineas a "respaldo.txt". */ 
  
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int copiarArchivo() {

    ifstream origen("estudiantes.txt");

    ofstream destino("respaldo.txt");

    string linea;

    int contador = 0;

    while (getline(origen, linea)) {

        destino << linea << endl;

        contador++;
    }

    origen.close();
    destino.close();

    return contador;
}

int main() {

    int lineas = copiarArchivo();
    
    cout << "Copiadas " << lineas << " lineas a \"respaldo.txt\"." << endl;

    return 0;
}
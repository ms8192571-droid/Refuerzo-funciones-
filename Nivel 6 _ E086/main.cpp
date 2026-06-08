/* E086 | Buscar en archivo
REQUISITO PREVIO: ejecuta E085 primero para generar
el archivo "estudiantes.txt". Sin ese archivo el programa
no puede abrir nada y fallará.

Lee el archivo "estudiantes.txt" (generado en E085).
Pide un nombre al usuario y búscalo línea por línea.

Entrada: Luis
Salida esperada:
  Estudiante encontrado: Luis - 78.00

Entrada alternativa: Pedro
Salida esperada:
  Estudiante no encontrado.*/
  
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void buscarEstudiante(string buscado) {

    ifstream archivo("estudiantes.txt");

    string nombre;
    double nota;

    bool encontrado = false;

    while (archivo >> nombre >> nota) {

        if (nombre == buscado) {

            cout << "Estudiante encontrado: " << nombre << " - " << nota << endl;

            encontrado = true;
            break;
        }
    }

    if (!encontrado) {

        cout << "Estudiante no encontrado." << endl;
    }

    archivo.close();
}

int main() {

    string nombre;

    cin >> nombre;

    buscarEstudiante(nombre);

    return 0;
}
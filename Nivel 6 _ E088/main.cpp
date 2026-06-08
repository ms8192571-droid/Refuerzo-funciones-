/* E088 | Integración — sistema de registro de notas
  1. Lee N nombres y notas del teclado
  2. Guárdalos en "notas.txt"
  3. Los lee de vuelta
  4. Calcula e imprime el promedio
  5. Guarda el promedio al final del archivo

Entrada:
  4
  Ana 88
  Luis 75
  Carla 95
  Pedro 82
Salida esperada:
  Datos guardados en "notas.txt".
  Promedio del grupo: 85.00
  Promedio guardado en el archivo. */ 
  
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void guardarDatos(int n) {

    ofstream archivo("notas.txt");

    string nombre;
    double nota;

    for (int i = 0; i < n; i++) {

        cin >> nombre >> nota;

        archivo << nombre
                << " "
                << nota
                << endl;
    }

    archivo.close();
}

double calcularPromedio() {

    ifstream archivo("notas.txt");

    string nombre;
    double nota;

    double suma = 0;
    int cantidad = 0;

    while (archivo >> nombre >> nota) {

        suma += nota;
        cantidad++;
    }

    archivo.close();

    return suma / cantidad;
}

void guardarPromedio(double promedio) {

    ofstream archivo(
        "notas.txt",
        ios::app
    );

    archivo << "Promedio " << promedio << endl;

    archivo.close();
}

int main() {

    int n;

    cin >> n;

    guardarDatos(n);

    cout << "Datos guardados en \"notas.txt\"." << endl;

    double promedio =
        calcularPromedio();

    cout << "Promedio del grupo: " << promedio << endl;

    guardarPromedio(promedio);

    cout << "Promedio guardado en el archivo." << endl;

    return 0;
}
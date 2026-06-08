/* E085 | Guardar y leer registros
Lee N estudiantes (nombre y nota) del teclado.
Guárdalos en "estudiantes.txt". Luego léelos e imprímelos.

Entrada:
  3
  Ana 90
  Luis 78
  Carla 85
Salida esperada:
  Guardados 3 registros en "estudiantes.txt".
  Leyendo archivo:
  Ana - 90.00
  Luis - 78.00
  Carla - 85.00 */ 
  
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void guardarEstudiantes(int n) {

    ofstream archivo("estudiantes.txt");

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

    cout << "Guardados "
         << n
         << " registros en \"estudiantes.txt\"."
         << endl;
}

void leerEstudiantes() {

    ifstream archivo("estudiantes.txt");

    string nombre;
    double nota;

    cout << "Leyendo archivo:" << endl;

    while (archivo >> nombre >> nota) {

        cout << nombre << " - " << nota << endl;
    }

    archivo.close();
}

int main() {

    int n;

    cin >> n;

    guardarEstudiantes(n);

    leerEstudiantes();

    return 0;
}
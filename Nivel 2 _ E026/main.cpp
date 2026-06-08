/* E026 | Función void sin retorno
Escribe void saludar(string nombre) que imprima:
"Hola, [nombre]! Bienvenido al sistema."
Llámala con el nombre leído del teclado.

Entrada: Carla
Salida esperada:
  Hola, Carla! Bienvenido al sistema.

#include <iostream>
#include <string>
using namespace std;

void saludar(string nombre) {
    cout << "Hola, " << nombre
         << "! Bienvenido al sistema." << endl;
}

int main() {

    string nombre;

    cin >> nombre;

    saludar(nombre);

    return 0;
}
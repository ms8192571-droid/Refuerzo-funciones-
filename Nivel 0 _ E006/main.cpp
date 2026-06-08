/* E006 | string y saludo
Lee el nombre del usuario (una sola palabra) y salúdalo. */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre;

    cin >> nombre;

    cout << "Hola, " << nombre << "! Bienvenido/a al sistema.";

    return 0;
}
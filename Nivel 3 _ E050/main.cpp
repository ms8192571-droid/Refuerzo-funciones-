/* E050 | String — longitud y mayúsculas
Lee una oración con getline.
Imprime su longitud y la convierte a mayúsculas.

Entrada:
  hola mundo desde cpp
Salida esperada:
  Longitud: 20
  En mayusculas: HOLA MUNDO DESDE CPP */
  
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

void convertirMayusculas(string texto) {

    for (int i = 0; i < texto.length(); i++) {
        texto[i] = toupper(texto[i]);
    }

    cout << "Longitud: "
         << texto.length()
         << endl;

    cout << "En mayusculas: "
         << texto
         << endl;
}

int main() {

    string texto;

    getline(cin, texto);

    convertirMayusculas(texto);

    return 0;
}
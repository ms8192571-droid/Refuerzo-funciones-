/* E021 | for + string — contar vocales
Lee una palabra (sin espacios) y cuenta sus vocales
(a, e, i, o, u — mayúsculas y minúsculas). */ 

#include <iostream>
#include <string>
using namespace std;

void contarVocales(string palabra) {

    int vocales = 0;

    for (int i = 0; i < palabra.length(); i++) {

        char letra = palabra[i];

        if (letra == 'a' || letra == 'A' ||
            letra == 'e' || letra == 'E' ||
            letra == 'i' || letra == 'I' ||
            letra == 'o' || letra == 'O' ||
            letra == 'u' || letra == 'U') {

            vocales++;
        }
    }

    cout << "Vocales en \"" << palabra
         << "\": " << vocales << endl;
}

int main() {

    string palabra;

    cin >> palabra;

    contarVocales(palabra);

    return 0;
}
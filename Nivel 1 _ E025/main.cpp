/* E025 | do-while — validación de entrada
Pide una nota entre 0 y 100.
Si está fuera de rango, vuelve a pedir.
Cuando sea válida, imprime "Nota aceptada: X".*/ 

#include <iostream>
using namespace std;

void validarNota() {

    int nota;

    do {

        cout << "Ingrese nota (0-100): ";
        cin >> nota;

        if (nota < 0 || nota > 100) {
            cout << "Valor invalido. Intente de nuevo."
                 << endl;
        }

    } while (nota < 0 || nota > 100);

    cout << "Nota aceptada: " << nota << endl;
}

int main() {

    validarNota();

    return 0;
}
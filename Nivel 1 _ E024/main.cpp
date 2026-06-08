/* E024 | do-while — menú interactivo
Muestra un menú repetidamente hasta que el usuario elija salir.
  1. Saludar   → imprime "Hola!"
  2. Despedirse → imprime "Hasta luego!"
  3. Salir     → termina */ 

#include <iostream>
using namespace std;

void menu() {

    int opcion;

    do {

        cout << "=== Menu ===" << endl;
        cout << "1. Saludar" << endl;
        cout << "2. Despedirse" << endl;
        cout << "3. Salir" << endl;
        cout << "Opcion: ";

        cin >> opcion;

        switch (opcion) {

            case 1:
                cout << "Hola!" << endl;
                break;

            case 2:
                cout << "Hasta luego!" << endl;
                break;

            case 3:
                cout << "Programa terminado." << endl;
                break;

            default:
                cout << "Opcion invalida." << endl;
        }

    } while (opcion != 3);
}

int main() {

    menu();

    return 0;
}
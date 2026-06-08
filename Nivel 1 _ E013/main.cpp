/* E013 | switch — nombre del mes
Lee un número de mes (1-12) e imprime su nombre.
Si está fuera de rango, imprime "Mes invalido". */

#include <iostream>
using namespace std;

void nombreMes(int mes) {

    switch (mes) {
        case 1: cout << "Mes 1: Enero"; break;
        case 2: cout << "Mes 2: Febrero"; break;
        case 3: cout << "Mes 3: Marzo"; break;
        case 4: cout << "Mes 4: Abril"; break;
        case 5: cout << "Mes 5: Mayo"; break;
        case 6: cout << "Mes 6: Junio"; break;
        case 7: cout << "Mes 7: Julio"; break;
        case 8: cout << "Mes 8: Agosto"; break;
        case 9: cout << "Mes 9: Septiembre"; break;
        case 10: cout << "Mes 10: Octubre"; break;
        case 11: cout << "Mes 11: Noviembre"; break;
        case 12: cout << "Mes 12: Diciembre"; break;
        default: cout << "Mes invalido";
    }
}

int main() {

    int mes;

    cin >> mes;

    nombreMes(mes);

    return 0;
}
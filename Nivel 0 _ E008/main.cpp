/* E008 | Ficha personal
Lee el nombre (string), edad (int) y estatura en metros
(double) de una persona. Imprímelos con formato de ficha.  */

#include <iostream>
#include <string>
using namespace std;

void ficha(string nombre, int edad, double estatura) {

    cout << " Ficha Personal " << endl;
    cout << "Nombre  : " << nombre << endl;
    cout << "Edad    : " << edad << " años" << endl;
    cout << "Estatura: " << estatura << " m" << endl;
}

int main() {
    string nombre;
    int edad;
    double estatura;

    cin >> nombre;
    cin >> edad;
    cin >> estatura;

    ficha(nombre, edad, estatura);

    return 0;
}
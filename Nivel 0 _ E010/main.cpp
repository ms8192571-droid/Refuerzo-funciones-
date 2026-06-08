/* E010 | Área y perímetro del círculo
Lee el radio de un círculo (double).
Usa PI = 3.14159.
Imprime área y perímetro con 2 decimales. */

#include <iostream>
using namespace std;

void circulo(double radio) {

    const double PI = 3.14159;

    double area;
    double perimetro;

    area = PI * radio * radio;
    perimetro = 2 * PI * radio;

    cout << "Radio: " << radio << endl;
    cout << "Area: " << area << endl;
    cout << "Perimetro: " << perimetro << endl;
}

int main() {
    double radio;

    cin >> radio;

    circulo(radio);

    return 0;
}
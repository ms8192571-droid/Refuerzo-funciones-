/* E039 | Menú con funciones separadas
Crea un menú con 4 opciones usando funciones distintas:
  1. Área de rectángulo
  2. Área de triángulo
  3. Área de círculo
  4. Salir

Entrada:
  1
  5.0 3.0
  4
Salida esperada:
  === Calculadora de areas ===
  1. Rectangulo
  2. Triangulo
  3. Circulo
  4. Salir
  Opcion: Base: 5.00  Altura: 3.00 -> Area: 15.00
  === Calculadora de areas ===
  1. Rectangulo
  2. Triangulo
  3. Circulo
  4. Salir
  Opcion: Hasta pronto.*/

#include <iostream>
using namespace std;

double areaRectangulo(double base, double altura) {
    return base * altura;
}

double areaTriangulo(double base, double altura) {
    return (base * altura) / 2;
}

double areaCirculo(double radio) {

    const double PI = 3.14159;

    return PI * radio * radio;
}

int main() {

    int opcion;

    do {

        cout << "=== Calculadora de areas ===" << endl;
        cout << "1. Rectangulo" << endl;
        cout << "2. Triangulo" << endl;
        cout << "3. Circulo" << endl;
        cout << "4. Salir" << endl;

        cin >> opcion;

        double base, altura, radio;

        switch (opcion) {

            case 1:
                cin >> base >> altura;
                cout << "Area: "
                     << areaRectangulo(base, altura)
                     << endl;
                break;

            case 2:
                cin >> base >> altura;
                cout << "Area: "
                     << areaTriangulo(base, altura)
                     << endl;
                break;

            case 3:
                cin >> radio;
                cout << "Area: "
                     << areaCirculo(radio)
                     << endl;
                break;

            case 4:
                cout << "Hasta pronto." << endl;
                break;
        }

    } while (opcion != 4);

    return 0;
}
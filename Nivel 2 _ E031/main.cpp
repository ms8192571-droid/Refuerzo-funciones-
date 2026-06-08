/* E031 | Función con múltiples salidas por referencia
Escribe:
  void calcularCirculo(double radio, double &area, double &per)
que calcule y asigne área y perímetro. PI = 3.14159.
En main lee el radio y muestra los resultados.

Entrada: 7.0
Salida esperada:
  Radio: 7.00
  Area: 153.94
  Perimetro: 43.98 */
  
  #include <iostream>
#include <iomanip>
using namespace std;

void calcularCirculo(double radio, double &area, double &per) {
    const double PI = 3.14159;

    area = PI * radio * radio;
    per = 2 * PI * radio;
}

int main() {
    double radio, area, perimetro;

    cin >> radio;

    calcularCirculo(radio, area, perimetro);

    cout << "Radio: " << setprecision(4) << radio << endl;
    cout << "Area: " << setprecision(6) << area << endl;
    cout << "Perimetro: " << setprecision(4) << perimetro << endl;

    return 0;
}
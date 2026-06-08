/*E028 | Función con múltiples parámetros
Escribe double calcularIMC(double peso, double altura)
que retorne IMC = peso / (altura * altura).
Lee peso y altura e imprime el IMC con 2 decimales.

Entrada:
  70.0
  1.75
Salida esperada:
  IMC: 22.86 */

#include <iostream>
#include <iomanip>
using namespace std;

double calcularIMC(double peso, double altura) {
    return peso / (altura * altura);
}

int main() {
    double peso, altura;

    cin >> peso;
    cin >> altura;

    cout << "IMC: " << setprecision(2)
         << calcularIMC(peso, altura) << endl;

    return 0;
}
/* E032 | Conversión de temperaturas con funciones
Escribe:
  double celsiusAFahrenheit(double c)
  double fahrenheitACelsius(double f)
  void mostrarConversion(double valor, char tipo)
    si tipo == 'C' convierte a F e imprime
    si tipo == 'F' convierte a C e imprime

Entrada:
  100.0
  C
Salida esperada:
  100.0 C equivale a 212.0 F */

#include <iostream>
using namespace std;

double celsiusAFahrenheit(double c) {
    return c * 9.0 / 5.0 + 32;
}

double fahrenheitACelsius(double f) {
    return (f - 32) * 5.0 / 9.0;
}

void mostrarConversion(double valor, char tipo) {

    if (tipo == 'C') {
        cout << valor << " C equivale a "
             << celsiusAFahrenheit(valor)
             << " F" << endl;
    }
    else if (tipo == 'F') {
        cout << valor << " F equivale a "
             << fahrenheitACelsius(valor)
             << " C" << endl;
    }
}

int main() {

    double valor;
    char tipo;

    cin >> valor;
    cin >> tipo;

    mostrarConversion(valor, tipo);

    return 0;
}
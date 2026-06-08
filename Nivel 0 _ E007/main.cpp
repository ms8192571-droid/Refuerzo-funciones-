/* E007 | Conversión de temperatura
Lee una temperatura en Celsius (double).
Conviértela a Fahrenheit: F = C * 9.0/5.0 + 32
Muestra el resultado con 1 decimal. */

#include <iostream>
using namespace std;

void convertir(double celsius) {
    double fahrenheit;

    fahrenheit = celsius * 9.0 / 5.0 + 32;

    cout << celsius << " C = "
         << fahrenheit << " F" << endl;
}

int main() {
    double celsius;

    cin >> celsius;

    convertir(celsius);

    return 0;
}
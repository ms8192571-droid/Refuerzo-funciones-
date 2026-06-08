/* E033 | Sobrecarga — mayor de 2 y de 3 valores
Sobrecarga la función:
  double mayor(double a, double b)
  double mayor(double a, double b, double c)

Entrada:
  4.5 9.2
  3.1 7.8 5.5
Salida esperada:
  Mayor de 2: 9.20
  Mayor de 3: 7.80 */

#include <iostream>
#include <iomanip>
using namespace std;

double mayor(double a, double b) {
    if (a > b)
        return a;
    return b;
}

double mayor(double a, double b, double c) {
    double m = mayor(a, b);

    if (c > m)
        return c;
    return m;
}

int main() {
    double a, b, c, d, e;

    cin >> a >> b;
    cin >> c >> d >> e;

    cout << setprecision(4);

    cout << "Mayor de 2: "
         << mayor(a, b) << endl;

    cout << "Mayor de 3: "
         << mayor(c, d, e) << endl;

    return 0;
}
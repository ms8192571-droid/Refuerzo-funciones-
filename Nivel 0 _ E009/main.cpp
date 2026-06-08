/* E009 | Promedio de tres números
Lee tres enteros e imprime su promedio con 2 decimales.
Recuerda: para obtener decimal, usa (double) al dividir. */

#include <iostream>
using namespace std;

void promedio(int a, int b, int c) {
    double prom;

    prom = (double)(a + b + c) / 3;

    cout << "Promedio: " << prom << endl;
}

int main() {
    int n1, n2, n3;

    cin >> n1;
    cin >> n2;
    cin >> n3;

    promedio(n1, n2, n3);

    return 0;
}
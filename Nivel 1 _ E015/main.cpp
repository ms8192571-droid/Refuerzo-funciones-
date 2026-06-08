/* E015 | for — suma acumulada
Lee N y luego N enteros. Imprime la suma total al final. */

#include <iostream>
using namespace std;

void sumaTotal(int n) {

    int numero;
    int suma = 0;

    for (int i = 1; i <= n; i++) {
        cin >> numero;
        suma += numero;
    }

    cout << "Suma total: " << suma << endl;
}

int main() {

    int n;
    cin >> n;
    sumaTotal(n);
    return 0;
}
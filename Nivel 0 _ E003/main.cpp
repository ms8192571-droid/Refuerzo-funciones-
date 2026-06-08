/* E003 | cin y cout
Lee dos números enteros desde el teclado e imprime su suma. */

#include <iostream>
using namespace std;

int main() {

    int num1;
    int num2;

    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    cout << "La suma es: " << num1 + num2 << endl;

    return 0;
}
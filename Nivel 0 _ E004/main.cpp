/* E004 | double y formato decimal
Lee el precio unitario de un producto y la cantidad comprada.
Imprime el total con 2 decimales.*/

#include <iostream>
using namespace std;

void totalPagar(double precio, int cantidad) {
    double total = precio * cantidad;
    cout << "Total a pagar: $" << total << endl;
}

int main() {
    double precio;
    int cantidad;

    cin >> precio;
    cin >> cantidad;

    totalPagar(precio, cantidad);

    return 0;
}
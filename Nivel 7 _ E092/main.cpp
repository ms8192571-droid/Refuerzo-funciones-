/* E092 | Arreglo de objetos
Crea la clase Producto con: nombre (string), precio (double).
Lee N productos en un arreglo de objetos.
Imprime el más caro y el más barato.

Entrada:
  3
  Leche 1.50
  Pan 0.80
  Queso 3.20
Salida esperada:
  Mas caro: Queso ($3.20)
  Mas barato: Pan ($0.80) */ 
  
#include <iostream>
using namespace std;

class Producto {

private:
    string nombre;
    double precio;

public:

    void leer() {

        cin >> nombre >> precio;
    }

    string getNombre() {
        return nombre;
    }

    double getPrecio() {
        return precio;
    }
};

int main() {

    int n;

    cin >> n;

    Producto productos[100];

    for (int i = 0; i < n; i++) {

        productos[i].leer();
    }

    int mayor = 0;
    int menor = 0;

    for (int i = 1; i < n; i++) {

        if (productos[i].getPrecio() >
            productos[mayor].getPrecio()) {

            mayor = i;
        }

        if (productos[i].getPrecio() <
            productos[menor].getPrecio()) {

            menor = i;
        }
    }

    cout << "Mas caro: " << productos[mayor].getNombre() << " ($" << productos[mayor].getPrecio() << ")" << endl;
    cout << "Mas barato: " << productos[menor].getNombre() << " ($" << productos[menor].getPrecio() << ")" << endl;

    return 0;
}
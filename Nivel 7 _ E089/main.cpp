/* E089 | Clase básica
Crea la clase Rectangulo con:
  - Atributos privados: base, altura (double)
  - Constructor con parámetros
  - Métodos públicos: calcularArea(), calcularPerimetro(), imprimir()

Instancia uno con valores leídos del teclado.

Entrada: 5.0  3.0
Salida esperada:
  Rectangulo: base=5.00, altura=3.00
  Area: 15.00
  Perimetro: 16.00 */ 
  
#include <iostream>
using namespace std;

class Rectangulo {

private:
    double base;
    double altura;

public:

    Rectangulo(double b, double h) {
        base = b;
        altura = h;
    }

    double calcularArea() {
        return base * altura;
    }

    double calcularPerimetro() {
        return 2 * (base + altura);
    }

    void imprimir() {
        cout << "Rectangulo: base=" << base << ", altura=" << altura << endl;
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
    }
};

int main() {

    double b, h;

    cin >> b >> h;

    Rectangulo r(b, h);

    r.imprimir();

    return 0;
}
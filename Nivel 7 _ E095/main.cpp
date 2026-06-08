/* E095 | Clase abstracta — figuras
Crea la clase abstracta Figura con:
  - virtual double calcularArea() = 0
  - virtual double calcularPerimetro() = 0
  - void describir() que llama a los anteriores e imprime

Implementa Circulo y Triangulo como clases concretas.

  Circulo: PI = 3.14159
    Area      = PI * r * r
    Perimetro = 2 * PI * r

  Triangulo (dados sus 3 lados a, b, c):
    Perimetro = a + b + c
    Area (fórmula de Herón):
      s    = (a + b + c) / 2.0
      area = sqrt(s * (s-a) * (s-b) * (s-c))
    Requiere: #include <cmath> para sqrt()

Entrada:
  5.0
  3.0 4.0 5.0
Salida esperada:
  Circulo (r=5.00): Area=78.54, Perimetro=31.42
  Triangulo (3.00,4.00,5.00): Area=6.00, Perimetro=12.00 */ 
  
#include <iostream>
#include <cmath>
using namespace std;

class Figura {

public:

    virtual double calcularArea() = 0;

    virtual double calcularPerimetro() = 0;

    void describir() {

        cout << "Area = " << calcularArea() << endl;
        cout << "Perimetro = " << calcularPerimetro() << endl;
    }
};

class Circulo : public Figura {

private:
    double radio;

public:

    Circulo(double r) {
        radio = r;
    }

    double calcularArea() override {

        return 3.14159 * radio * radio;
    }

    double calcularPerimetro() override {

        return 2 * 3.14159 * radio;
    }
};

class Triangulo : public Figura {

private:
    double a, b, c;

public:

    Triangulo(double x,
              double y,
              double z) {

        a = x;
        b = y;
        c = z;
    }

    double calcularPerimetro() override {

        return a + b + c;
    }

    double calcularArea() override {

        double s =
            calcularPerimetro() / 2.0;

        return sqrt(
            s *
            (s - a) *
            (s - b) *
            (s - c)
        );
    }
};

int main() {

    double r;

    cin >> r;

    Circulo c(r);

    cout << "Circulo:" << endl;
    c.describir();

    double a, b, d;

    cin >> a >> b >> d;

    Triangulo t(a, b, d);

    cout << "Triangulo:" << endl;
    t.describir();

    return 0;
}
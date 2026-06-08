/* E096 | Sobrecarga de operadores
Crea la clase Vector2D con atributos x, y (double).
Sobrecarga:
  + para suma de vectores
  * para producto escalar (dot product = x1*x2 + y1*y2)
  << para imprimir el vector (friend function)

Entrada:
  3.0 4.0
  1.0 2.0
Salida esperada:
  v1 = (3.00, 4.00)
  v2 = (1.00, 2.00)
  v1 + v2 = (4.00, 6.00)
  v1 · v2 = 11.00 */ 
  
#include <iostream>
using namespace std;

class Vector2D {

private:
    double x;
    double y;

public:

    Vector2D(double a = 0,
             double b = 0) {

        x = a;
        y = b;
    }

    Vector2D operator+(Vector2D v) {

        return Vector2D(
            x + v.x,
            y + v.y
        );
    }

    double operator*(Vector2D v) {

        return x * v.x +
               y * v.y;
    }

    friend ostream&
    operator<<(ostream& out,
               Vector2D v);
};

ostream& operator<<(ostream& out,
                    Vector2D v) {
    out << "(" << v.x << ", " << v.y << ")";

    return out;
}

int main() {

    double x1, y1;
    double x2, y2;

    cin >> x1 >> y1;
    cin >> x2 >> y2;

    Vector2D v1(x1, y1);
    Vector2D v2(x2, y2);

    Vector2D suma = v1 + v2;

    double producto =
        v1 * v2;

    cout << "v1 = " << v1 << endl;
    cout << "v2 = " << v2 << endl;
    cout << "v1 + v2 = " << suma << endl;
    cout << "v1 · v2 = " << producto << endl;

    return 0;
}
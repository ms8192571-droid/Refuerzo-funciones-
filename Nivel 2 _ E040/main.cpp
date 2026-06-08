/* E040 | Integración nivel 2 — calculadora de múltiples usos
Crea un programa que use SOLO funciones (sin arreglos).
Implementa:
  double calcularPromedio3(double a, double b, double c)
  double calcularAreaRectangulo(double base, double altura)
  bool esMayorDeEdad(int edad)
  string clasificarEdad(int edad)
    → "Niño" (<12), "Adolescente" (12-17), "Adulto" (18+)

En main lee los datos y llama a cada función mostrando resultados.

Entrada:
  80.0 90.0 85.0
  6.0 4.0
  20
Salida esperada:
  Promedio de notas: 85.00
  Area del rectangulo: 24.00
  Edad 20: Adulto (mayor de edad) */ 

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

double calcularPromedio3(double a, double b, double c) {
    return (a + b + c) / 3;
}

double calcularAreaRectangulo(double base, double altura) {
    return base * altura;
}

bool esMayorDeEdad(int edad) {
    return edad >= 18;
}

string clasificarEdad(int edad) {
    if (edad < 12)
        return "Niño";

    if (edad <= 17)
        return "Adolescente";

    return "Adulto";
}

int main() {
    double n1, n2, n3;
    double base, altura;
    int edad;

    cin >> n1 >> n2 >> n3;
    cin >> base >> altura;
    cin >> edad;

    cout << setprecision(4);

    cout << "Promedio de notas: "
         << calcularPromedio3(n1, n2, n3)
         << endl;

    cout << "Area del rectangulo: "
         << calcularAreaRectangulo(base, altura)
         << endl;

    cout << "Edad "
         << edad << ": "
         << clasificarEdad(edad);

    if (esMayorDeEdad(edad))
        cout << " (mayor de edad)" << endl;
    else
        cout << " (menor de edad)" << endl;

    return 0;
}
/* E100 | Proyecto integrador — sistema de empleados
Clases: Empleado (base), Programador (hereda), Gerente (hereda)
  Empleado: nombre (string), salario (double)
            virtual double calcularBono() = 0   ← abstracto
  Programador: lenguaje (string)
               calcularBono() → retorna 10% del salario
  Gerente: departamento (string)
           calcularBono() → retorna 20% del salario

En main declara los empleados directamente (sin leer tipo
desde teclado — instancia cada uno con sus datos hardcodeados
o lee nombre, salario y dato extra para cada tipo por separado).

Usa un arreglo de punteros Empleado* y recórrelo con polimorfismo.
Al final imprime el total de bonos.

Ejemplo de instanciación:
  Empleado* equipo[3];
  equipo[0] = new Programador("Ana", 3000, "Python");
  equipo[1] = new Gerente("Luis", 5000, "Sistemas");
  equipo[2] = new Programador("Carla", 2800, "C++");

Salida esperada:
  Ana (Programador/Python): Salario=$3000.00, Bono=$300.00
  Luis (Gerente/Sistemas): Salario=$5000.00, Bono=$1000.00
  Carla (Programador/C++): Salario=$2800.00, Bono=$280.00*/ 
  
#include <iostream>
using namespace std;

class Empleado {

protected:

    string nombre;
    double salario;

public:

    Empleado(string n,
             double s) {

        nombre = n;
        salario = s;
    }

    virtual double calcularBono() = 0;

    virtual void mostrar() = 0;

    virtual ~Empleado() {}
};

class Programador : public Empleado {

private:

    string lenguaje;

public:

    Programador(string n,
                double s,
                string l)
        : Empleado(n, s) {

        lenguaje = l;
    }

    double calcularBono() override {

        return salario * 0.10;
    }

    void mostrar() override {

        cout << nombre << " (Programador/" << lenguaje << "): Salario=$" << salario << ", Bono=$" << calcularBono() << endl;
    }
};

class Gerente : public Empleado {

private:

    string departamento;

public:

    Gerente(string n,
            double s,
            string d)
        : Empleado(n, s) {

        departamento = d;
    }

    double calcularBono() override {

        return salario * 0.20;
    }

    void mostrar() override {

        cout << nombre << " (Gerente/" << departamento << "): Salario=$" << salario << ", Bono=$" << calcularBono() << endl;
    }
};

int main() {

    Empleado* equipo[3];

    equipo[0] =
        new Programador(
            "Ana",
            3000,
            "Python"
        );

    equipo[1] =
        new Gerente(
            "Luis",
            5000,
            "Sistemas"
        );

    equipo[2] =
        new Programador(
            "Carla",
            2800,
            "C++"
        );

    double totalBonos = 0;

    for (int i = 0; i < 3; i++) {

        equipo[i]->mostrar();

        totalBonos +=
            equipo[i]->calcularBono();
    }

    cout << "------------------------" << endl;

    cout << "Total bonos a pagar: $" << totalBonos << endl;

    for (int i = 0; i < 3; i++) {

        delete equipo[i];
    }

    return 0;
}
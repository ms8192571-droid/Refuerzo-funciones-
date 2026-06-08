/* E093 | Herencia básica
Crea la clase base Animal:
  - Atributo: nombre (string)
  - Método virtual: hacerSonido() → imprime "..."
  - Método: getNombre()

Crea Perro y Gato que sobrescriban hacerSonido().

Entrada: (ninguna)
Salida esperada:
  Perro (Rex): Guau!
  Gato (Luna): Miau! */
  
#include <iostream>
using namespace std;

class Animal {

protected:
    string nombre;

public:

    Animal(string n) {
        nombre = n;
    }

    virtual void hacerSonido() {
        cout << "..." << endl;
    }

    string getNombre() {
        return nombre;
    }
};

class Perro : public Animal {

public:

    Perro(string n) : Animal(n) {}

    void hacerSonido() override {
        cout << "Perro (" << nombre << "): Guau!" << endl;
    }
};

class Gato : public Animal {

public:

    Gato(string n) : Animal(n) {}

    void hacerSonido() override {
        cout << "Gato (" << nombre << "): Miau!" << endl;
    }
};

int main() {

    Perro perro("Rex");
    Gato gato("Luna");

    perro.hacerSonido();
    gato.hacerSonido();

    return 0;
}
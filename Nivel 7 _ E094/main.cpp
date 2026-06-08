/* E094 | Polimorfismo
Entrada: (ninguna)
Salida esperada:
  Rex: Guau!
  Luna: Miau!
  Max: Guau!
  Michi: Miau! */ 
  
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

    virtual ~Animal() {}
};

class Perro : public Animal {

public:

    Perro(string n) : Animal(n) {}
    void hacerSonido() override {
        cout << nombre << ": Guau!" << endl;
    }
};

class Gato : public Animal {

public:

    Gato(string n) : Animal(n) {}

    void hacerSonido() override {
        cout << nombre << ": Miau!" << endl;
    }
};

int main() {

    Animal* animales[4];

    animales[0] = new Perro("Rex");
    animales[1] = new Gato("Luna");
    animales[2] = new Perro("Max");
    animales[3] = new Gato("Michi");

    for (int i = 0; i < 4; i++) {

        animales[i]->hacerSonido();
    }

    for (int i = 0; i < 4; i++) {

        delete animales[i];
    }

    return 0;
}
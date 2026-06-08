/* E098 | Herencia múltiple
Crea:
  Volador con método virtual volar()
  Nadador con método virtual nadar()
  Pato que hereda de ambos, con nombre

Instancia un Pato y llama ambos métodos.

Entrada: (ninguna)
Salida esperada:
  Donald vuela: Fiu fiu!
  Donald nada: Splash splash! */
  
#include <iostream>
using namespace std;

class Volador {

public:

    virtual void volar() {

        cout << "Fiu fiu!" << endl;
    }
};

class Nadador {

public:

    virtual void nadar() {

        cout << "Splash splash!" << endl;
    }
};

class Pato : public Volador,
             public Nadador {

private:
    string nombre;

public:

    Pato(string n) {

        nombre = n;
    }

    void volar() override {

        cout << nombre << " vuela: Fiu fiu!" << endl;
    }

    void nadar() override {

        cout << nombre << " nada: Splash splash!" << endl;
    }
};

int main() {

    Pato pato("Donald");

    pato.volar();

    pato.nadar();

    return 0;
}
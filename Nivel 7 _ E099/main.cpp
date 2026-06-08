/* E099 | Memoria dinámica + OOP
Crea la clase Lista con:
  - Constructor Lista(int capacidad): recibe la capacidad máxima
    y reserva dinámicamente un arreglo de esa capacidad con new.
  - Atributos privados: int* datos, int capacidad, int cantidad
  - Destructor ~Lista(): libera el arreglo e imprime mensaje.
  - agregar(int val): agrega val si hay espacio (cantidad < capacidad).
    Si está llena, imprime "Lista llena."
  - imprimir(): imprime todos los elementos agregados.
  - promedio(): retorna el promedio de los elementos agregados.

Entrada:
  5
  10 20 30 40 50
Salida esperada:
  Lista: 10 20 30 40 50
  Promedio: 30.00
  Destructor: memoria liberada. */ 
  
#include <iostream>
using namespace std;

class Lista {

private:

    int* datos;
    int capacidad;
    int cantidad;

public:

    Lista(int cap) {

        capacidad = cap;
        cantidad = 0;

        datos = new int[capacidad];
    }

    ~Lista() {

        delete[] datos;

        cout << "Destructor: memoria liberada." << endl;
    }

    void agregar(int valor) {

        if (cantidad < capacidad) {

            datos[cantidad] = valor;

            cantidad++;
        }
        else {

            cout << "Lista llena." << endl;
        }
    }

    void imprimir() {

        cout << "Lista: ";

        for (int i = 0; i < cantidad; i++) {

            cout << datos[i] << " ";
        }

        cout << endl;
    }

    double promedio() {

        int suma = 0;

        for (int i = 0; i < cantidad; i++) {

            suma += datos[i];
        }

        return (double)suma / cantidad;
    }
};

int main() {

    int n;

    cin >> n;

    Lista lista(n);

    int valor;

    for (int i = 0; i < n; i++) {

        cin >> valor;

        lista.agregar(valor);
    }

    lista.imprimir();

    cout << "Promedio: " << lista.promedio() << endl;

    return 0;
}
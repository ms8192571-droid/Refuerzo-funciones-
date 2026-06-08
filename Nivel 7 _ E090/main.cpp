/* E090 | Encapsulamiento — cuenta bancaria
Crea la clase CuentaBancaria con:
  - Atributo privado: saldo (double)
  - Constructor con saldo inicial
  - depositar(double) con validación (monto > 0)
  - retirar(double) con validación (saldo suficiente y monto > 0)
  - getSaldo()

En main usa un menú do-while:
  1. Depositar
  2. Retirar
  3. Ver saldo
  4. Salir

Entrada:
  1000.0
  1
  500.0
  2
  200.0
  2
  2000.0
  4
Salida esperada:
  Saldo inicial: $1000.00
  === Menu ===
  1. Depositar  2. Retirar  3. Ver saldo  4. Salir
  Opcion: Monto: Deposito OK. Saldo: $1500.00
  === Menu ===
  1. Depositar  2. Retirar  3. Ver saldo  4. Salir
  Opcion: Monto: Retiro OK. Saldo: $1300.00
  === Menu ===
  1. Depositar  2. Retirar  3. Ver saldo  4. Salir
  Opcion: Monto: Error: saldo insuficiente. Saldo: $1300.00
  === Menu ===
  1. Depositar  2. Retirar  3. Ver saldo  4. Salir
  Opcion: Hasta pronto. */ 
  
  #include <iostream>
using namespace std;

class CuentaBancaria {

private:
    double saldo;

public:

    CuentaBancaria(double s) {
        saldo = s;
    }

    void depositar(double monto) {

        if (monto > 0) {
            saldo += monto;

            cout << "Deposito OK. Saldo: $" << saldo << endl;
        }
    }

    void retirar(double monto) {

        if (monto > 0 && monto <= saldo) {

            saldo -= monto;

            cout << "Retiro OK. Saldo: $"  << saldo << endl;
        }
        else {

            cout << "Error: saldo insuficiente. Saldo: $" << saldo << endl;
        }
    }

    double getSaldo() {
        return saldo;
    }
};

int main() {

    double saldoInicial;

    cin >> saldoInicial;

    CuentaBancaria cuenta(saldoInicial);

    int opcion;
    double monto;

    do {

        cout << "\n1. Depositar\n";
        cout << "2. Retirar\n";
        cout << "3. Ver saldo\n";
        cout << "4. Salir\n";

        cin >> opcion;

        switch(opcion) {

        case 1:
            cin >> monto;
            cuenta.depositar(monto);
            break;

        case 2:
            cin >> monto;
            cuenta.retirar(monto);
            break;

        case 3:
            cout << "Saldo: $" << cuenta.getSaldo() << endl;
            break;

        case 4:
            cout << "Hasta pronto." << endl;
            break;
        }

    } while(opcion != 4);

    return 0;
}
  
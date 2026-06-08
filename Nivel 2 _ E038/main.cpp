/* E038 | Recursividad — Fibonacci
Escribe int fibonacci(int n) de forma RECURSIVA.
  fibonacci(0) = 0
  fibonacci(1) = 1
  fibonacci(n) = fibonacci(n-1) + fibonacci(n-2)
Entrada: 10
Salida esperada:
  fibonacci(10) = 55 */
  
#include <iostream>
using namespace std;

int fibonacci(int n) {

    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {

    int n;

    cin >> n;

    cout << "fibonacci("
         << n << ") = "
         << fibonacci(n)
         << endl;

    return 0;
}
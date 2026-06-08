/* E023 | for — serie de Fibonacci
Lee N e imprime los primeros N términos de la serie.
  Serie: 0 1 1 2 3 5 8 13 21 ...
  Cada término = suma de los dos anteriores. */ 
  
#include <iostream>
using namespace std;

void fibonacci(int n) {

    int a = 0;
    int b = 1;
    int siguiente;

    for (int i = 1; i <= n; i++) {

        cout << a << " ";

        siguiente = a + b;
        a = b;
        b = siguiente;
    }
}

int main() {

    int n;

    cin >> n;

    fibonacci(n);

    return 0;
}
/* E017 | for — factorial
Lee N (N >= 0) y calcula su factorial usando un bucle for.

  Recuerda: 0! = 1,  5! = 5*4*3*2*1 = 120 */
  
#include <iostream>
using namespace std;

void factorial(int n) {

    long long resultado = 1;

    for (int i = 1; i <= n; i++) {
        resultado *= i;
    }

    cout << n << "! = " << resultado << endl;
}

int main() {

    int n;

    cin >> n;

    factorial(n);

    return 0;
}
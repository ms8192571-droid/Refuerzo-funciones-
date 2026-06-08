/* E014 | while — contar hasta N
Lee N e imprime los números del 1 al N separados por espacio */

#include <iostream>
using namespace std;

void contar(int n) {

    int i = 1;

    while (i <= n) {
        cout << i << " ";
        i++;
    }
}

int main() {
    int n;
    cin >> n;
    contar(n);

    return 0;
}
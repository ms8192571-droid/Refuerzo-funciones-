/* E079 | ANÁLISIS — Dangling pointer
Analiza este código, identifica el error y corrígelo:

  CÓDIGO CON ERROR:
  -----------------
  int* p = new int(10);
  delete p;
  cout << *p;   // ← ERROR: dangling pointer
  
Salida esperada del programa corregido:
  Valor antes de delete: 10
  Puntero puesto en nullptr. Acceso bloqueado. */
  
#include <iostream>
using namespace std;

int main() {

    int* p = new int(10);

    cout << "Valor antes de delete: " << *p << endl;

    delete p;

    p = nullptr;

    cout << "Puntero puesto en nullptr. " << "Acceso bloqueado." << endl;

    return 0;
}
/* E073 | ANÁLISIS — Detectar y corregir memory leak
El siguiente código tiene un memory leak. Analízalo,
identifica el problema y escribe la versión corregida
con comentarios explicando qué estaba mal.

  CÓDIGO CON ERROR:
  -----------------
  int* a = new int(5);
  int* b = new int[10];
  a = new int(20);    // ← aquí ocurre el leak
  delete a;
  delete[] b;

Salida esperada del programa corregido:
  Valor final de a: 20
  Memoria liberada correctamente. */
  
#include <iostream>
using namespace std;

int main() {

    int* a = new int(5);
    int* b = new int[10];

    delete a;
    a = new int(20);

    cout << "Valor final de a: "
         << *a << endl;

    delete a;
    delete[] b;

    cout << "Memoria liberada correctamente."
         << endl;

    return 0;
}
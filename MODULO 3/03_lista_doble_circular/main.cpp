#include <iostream>
#include "ListaDobleCircular.hpp"
using namespace std;

int main() {
    cout << "=== Lista doble circular (implementacion ListaDobleCircular) ===\n\n";

    ListaDobleCircular l;

    cout << "--- Inserciones al final lista construidas internamente circular ---\n";
    for (int x : {10, 20, 30}) {
        cout << "Insert " << x << '\n';
        l.insertar(x);
        cout << "  Recorrido: ";
        l.imprimirDesdeCabeza();
    }

    return 0;
}

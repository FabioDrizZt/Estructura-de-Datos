#include <iostream>
#include "ListaSimple.hpp"
using namespace std;

int main() {
    ListaSimple lista;

    cout << "=== Lista enlazada simple ===\n\n";

    cout << "--- Insertar al final (O(n) sin puntero al ultimo) ---\n";
    lista.insertarFinal(3);
    lista.insertarFinal(6);
    lista.insertarFinal(9);
    lista.imprimir();

    cout << "\n--- Insertar al inicio (O(1)) ---\n";
    lista.insertarInicio(100);
    lista.imprimir();

    cout << "\n--- Busqueda ---\n";
    cout << "Buscar 6: " << (lista.buscar(6) ? "Si" : "No") << '\n';
    cout << "Buscar 99: " << (lista.buscar(99) ? "Si" : "No") << '\n';

    return 0;
}

#include "ListaDobleCircular.hpp"
#include <iostream>
using namespace std;

ListaDobleCircular::ListaDobleCircular() : cabeza(nullptr) {}

ListaDobleCircular::~ListaDobleCircular() {
    if (!cabeza) return;
    Nodo* actual = cabeza->sig;
    while (actual != cabeza) {
        Nodo* borrar = actual;
        actual = actual->sig;
        delete borrar;
    }
    delete cabeza;
}

void ListaDobleCircular::insertar(int v) {
    Nodo* n = new Nodo(v);
    if (!cabeza) {
        cabeza = n;
        return;
    }

    Nodo* ultimo = cabeza->ant;
    ultimo->sig = n;
    n->ant = ultimo;
    n->sig = cabeza;
    cabeza->ant = n;
}

void ListaDobleCircular::imprimirDesdeCabeza() const {
    if (!cabeza) {
        cout << "(vacia)\n";
        return;
    }
    const Nodo* a = cabeza;
    do {
        cout << a->dato << " ";
        a = a->sig;
    } while (a != cabeza);
    cout << "\n";
}

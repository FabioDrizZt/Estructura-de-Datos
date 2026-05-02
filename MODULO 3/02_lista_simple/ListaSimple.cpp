#include "ListaSimple.hpp"
#include <iostream>
using namespace std;

ListaSimple::ListaSimple() : cabeza(nullptr) {}

ListaSimple::~ListaSimple() {
    while (cabeza) {
        Nodo* t = cabeza;
        cabeza = cabeza->sig;
        delete t;
    }
}

void ListaSimple::insertarInicio(int v) {
    Nodo* n = new Nodo(v);
    n->sig = cabeza;
    cabeza = n;
}

void ListaSimple::insertarFinal(int v) {
    Nodo* n = new Nodo(v);
    if (!cabeza) {
        cabeza = n;
        return;
    }
    Nodo* a = cabeza;
    while (a->sig) a = a->sig;
    a->sig = n;
}

bool ListaSimple::buscar(int v) const {
    Nodo* a = cabeza;
    while (a) {
        if (a->dato == v) return true;
        a = a->sig;
    }
    return false;
}

void ListaSimple::imprimir() const {
    Nodo* a = cabeza;
    while (a) {
        cout << a->dato << (a->sig ? " -> " : "");
        a = a->sig;
    }
    cout << "\n";
}

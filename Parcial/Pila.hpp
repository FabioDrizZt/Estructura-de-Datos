#ifndef PARCIAL_PILA_HPP
#define PARCIAL_PILA_HPP

#include <iostream>

#include "Nodos.hpp"

using namespace std;

inline void apilar(NodoPila*& tope, char c) {
    NodoPila* nuevo = new NodoPila;
    nuevo->dato = c;
    nuevo->sig = tope;
    tope = nuevo;
}

inline bool desapilar(NodoPila*& tope, char& c) {
    if (tope == 0) return false;
    NodoPila* aux = tope;
    c = aux->dato;
    tope = aux->sig;
    delete aux;
    return true;
}

inline bool pilaVacia(NodoPila* tope) {
    return tope == 0;
}

inline int contarPila(NodoPila* tope) {
    int c = 0;
    NodoPila* p = tope;
    while (p != 0) {
        ++c;
        p = p->sig;
    }
    return c;
}

inline void mostrarPila(NodoPila* tope) {
    cout << "Pila (tope -> base): ";
    if (tope == 0) {
        cout << "[vacia]\n";
        return;
    }
    NodoPila* p = tope;
    while (p != 0) {
        cout << p->dato;
        if (p->sig != 0) cout << " -> ";
        p = p->sig;
    }
    cout << '\n';
}

inline void vaciarPila(NodoPila*& tope) {
    char x;
    while (desapilar(tope, x)) {
    }
}

#endif

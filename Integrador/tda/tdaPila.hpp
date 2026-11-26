#ifndef TDAPILA_HPP
#define TDAPILA_HPP

#include <iostream>
using namespace std;

struct NodoPila {
    int estado;
    int valor;
    NodoPila* sig;
};

void inicializarPila(NodoPila* &pila) {
    pila = nullptr;
}

void apilar(NodoPila* &pila, int estado, int valor) {
    NodoPila* q = new NodoPila;
    q->estado = estado;
    q->valor = valor;
    q->sig = pila;
    pila = q;
}

void desapilar(NodoPila* &pila) {
    if (pila != nullptr) {
        NodoPila* q = pila;
        pila = pila->sig;
        delete q;
    }
}

void vaciarPila(NodoPila* &pila) {
    while (pila != nullptr) {
        desapilar(pila);
    }
}

#endif

#ifndef TDACAMINO_HPP
#define TDACAMINO_HPP

#include <iostream>
using namespace std;

struct NodoCamino {
    int estado;
    int valor;
    NodoCamino* sig;
    NodoCamino* ant;
};

struct LDE {
    NodoCamino* inicio;
    NodoCamino* fin;
};

void inicializarLDE(LDE &lista) {
    lista.inicio = nullptr;
    lista.fin = nullptr;
}

void insertarFinalLDE(LDE &lista, int estado, int valor) {
    NodoCamino* q = new NodoCamino;
    q->estado = estado;
    q->valor = valor;
    q->sig = nullptr;
    q->ant = lista.fin;
    
    if (lista.fin != nullptr) {
        lista.fin->sig = q;
    } else {
        lista.inicio = q;
    }
    lista.fin = q;
}

void destruirLDE(LDE &lista) {
    NodoCamino* aux;
    while (lista.inicio != nullptr) {
        aux = lista.inicio;
        lista.inicio = lista.inicio->sig;
        delete aux;
    }
    lista.fin = nullptr;
}

#endif

#ifndef PARCIAL_LISTA_HPP
#define PARCIAL_LISTA_HPP

#include <iostream>

#include "Nodos.hpp"

using namespace std;

inline void insertarFinal(NodoLista*& inicio, NodoLista*& fin, char c) {
    NodoLista* nuevo = new NodoLista;
    nuevo->dato = c;
    nuevo->sig = 0;
    if (inicio == 0) {
        inicio = nuevo;
        fin = nuevo;
    } else {
        fin->sig = nuevo;
        fin = nuevo;
    }
}

inline bool eliminarInicio(NodoLista*& inicio, NodoLista*& fin, char& c) {
    if (inicio == 0) return false;
    NodoLista* aux = inicio;
    c = aux->dato;
    inicio = aux->sig;
    if (inicio == 0) fin = 0;
    delete aux;
    return true;
}

inline bool listaVacia(NodoLista* inicio) {
    return inicio == 0;
}

inline int contarLista(NodoLista* inicio) {
    int c = 0;
    NodoLista* p = inicio;
    while (p != 0) {
        ++c;
        p = p->sig;
    }
    return c;
}

inline void mostrarLista(NodoLista* inicio) {
    cout << "Lista (inicio -> fin): ";
    if (inicio == 0) {
        cout << "[vacia]\n";
        return;
    }
    NodoLista* p = inicio;
    while (p != 0) {
        cout << p->dato;
        if (p->sig != 0) cout << " -> ";
        p = p->sig;
    }
    cout << '\n';
}

inline void vaciarLista(NodoLista*& inicio, NodoLista*& fin) {
    char x;
    while (eliminarInicio(inicio, fin, x)) {
    }
}

#endif

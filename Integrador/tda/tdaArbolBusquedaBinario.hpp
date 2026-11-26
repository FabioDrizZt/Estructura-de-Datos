#ifndef TDAARBOLBUSQUEDABINARIO_HPP
#define TDAARBOLBUSQUEDABINARIO_HPP

#include <iostream>
using namespace std;

struct NodoABB {
    int info;
    NodoABB* izq;
    NodoABB* der;
    int tamanio;
};

void inicializarABB(NodoABB* &arbol) {
    arbol = nullptr;
}

// Insertar iterativo porque la recursividad es de seniors
void insertarABB(NodoABB* &nodo, int valor) {
    if (nodo == nullptr) { // si el arbol esta vacio, inicio la raiz con el valor recibido
        nodo = new NodoABB;
        nodo->info = valor;
        nodo->izq = nullptr;
        nodo->der = nullptr;
        return;
    }
    NodoABB* actual = nodo;
    while (true) {
        if (valor < actual->info) { // es menor que el valor de la raiz
            if (actual->izq == nullptr) { // el subarbol izquierdo esta vacio
                actual->izq = new NodoABB;
                actual->izq->info = valor;
                actual->izq->izq = nullptr;
                actual->izq->der = nullptr;
                return;
            } else {
                actual = actual->izq; // comparo con el valor del subarbol izquierdo
            }
        } else if (valor > actual->info) { // es mayor que el valor de la raiz
            if (actual->der == nullptr) { // el subarbol derecho esta vacio
                actual->der = new NodoABB;
                actual->der->info = valor;
                actual->der->izq = nullptr;
                actual->der->der = nullptr;
                return;
            } else { // comparo con el valor del subarbol derecho
                actual = actual->der;
            }
        } else {
            return; // si ya existe no hace nada
        }
    }
}

// Buscar iterativo (con un while y listo)
bool buscarABB(NodoABB* nodo, int valor) {
    NodoABB* actual = nodo;
    while (actual != nullptr) {
        if (actual->info == valor) {
            return true;
        } else if (valor < actual->info) {
            actual = actual->izq;
        } else {
            actual = actual->der;
        }
    }
    return false;
}

// Destruir iterativo usando un arreglo como pila (esperemos que no sea un arbol muy grande lol)
void destruirABB(NodoABB* &nodo) {
    if (nodo == nullptr) return;
    NodoABB* pila[1000]; // tamaño fijo a lo junior
    int tope = -1;
    pila[++tope] = nodo;
    
    while (tope >= 0) {
        NodoABB* actual = pila[tope--];
        if (actual->izq != nullptr) pila[++tope] = actual->izq;
        if (actual->der != nullptr) pila[++tope] = actual->der;
        delete actual;
    }
    nodo = nullptr;
}

#endif

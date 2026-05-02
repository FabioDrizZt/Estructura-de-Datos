#include "stack_char.h"

void initStack(StackChar& pila) {
    pila.tope = -1;
}

bool empty(const StackChar& pila) {
    return pila.tope == -1;
}

int size(const StackChar& pila) {
    return pila.tope + 1;
}

bool push(StackChar& pila, char c) {
    if (pila.tope + 1 >= STACK_CHAR_MAX) return false;
    pila.datos[++pila.tope] = c;
    return true;
}

bool pop(StackChar& pila, char& c) {
    if (empty(pila)) return false;
    c = pila.datos[pila.tope--];
    return true;
}

bool top(const StackChar& pila, char& c) {
    if (empty(pila)) return false;
    c = pila.datos[pila.tope];
    return true;
}

std::string toStringFromBase(const StackChar& pila) {
    std::string s = "[base ";
    for (int i = 0; i <= pila.tope; ++i) {
        s.push_back(pila.datos[i]);
        if (i < pila.tope) s.push_back(' ');
    }
    s += " tope]";
    return s;
}

int contarOcurrencias(StackChar pila, char x) {
    int contador = 0;
    char c;
    while (pop(pila, c)) {
        if (c == x) ++contador;
    }
    return contador;
}

static void eliminarRec(StackChar& origen, StackChar& destino, char x) {
    char c;
    if (!pop(origen, c)) return;
    eliminarRec(origen, destino, x);
    if (c != x) push(destino, c);
}

void eliminarOcurrencias(StackChar& pila, char x) {
    StackChar filtrada;
    initStack(filtrada);
    eliminarRec(pila, filtrada, x);
    pila = filtrada;
}

bool ordenAscendente(StackChar pila) {
    if (empty(pila)) return true;
    StackChar aux;
    initStack(aux);
    char c;
    while (pop(pila, c)) push(aux, c);

    char prev;
    if (!pop(aux, prev)) return true;
    char cur;
    while (pop(aux, cur)) {
        if (cur < prev) return false;
        prev = cur;
    }
    return true;
}

void copiarPilaRec(StackChar& origen, StackChar& destino) {
    char c;
    if (!pop(origen, c)) return;
    copiarPilaRec(origen, destino);
    push(origen, c);
    push(destino, c);
}

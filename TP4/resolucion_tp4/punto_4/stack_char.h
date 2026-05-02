#ifndef STACK_CHAR_H
#define STACK_CHAR_H

#include <string>

const int STACK_CHAR_MAX = 256;

struct StackChar {
    char datos[STACK_CHAR_MAX];
    int tope;
};

void initStack(StackChar& pila);
bool empty(const StackChar& pila);
int size(const StackChar& pila);
bool push(StackChar& pila, char c);
bool pop(StackChar& pila, char& c);
bool top(const StackChar& pila, char& c);
std::string toStringFromBase(const StackChar& pila);

int contarOcurrencias(StackChar pila, char x);
void eliminarOcurrencias(StackChar& pila, char x);
bool ordenAscendente(StackChar pila);
void copiarPilaRec(StackChar& origen, StackChar& destino);

#endif

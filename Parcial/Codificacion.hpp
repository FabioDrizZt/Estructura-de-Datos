#ifndef PARCIAL_CODIFICACION_HPP
#define PARCIAL_CODIFICACION_HPP

#include <cctype>
#include <string>

#include "Lista.hpp"
#include "Pila.hpp"

using namespace std;

inline bool esVocal(char c) {
    char x = static_cast<char>(tolower(static_cast<unsigned char>(c)));
    return x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u';
}

inline bool esPalabraValida(const string& s) {
    if (s.size() < 5 || s.size() > 25) return false;
    for (size_t i = 0; i < s.size(); ++i) {
        if (!isalpha(static_cast<unsigned char>(s[i]))) return false;
    }
    return true;
}

inline string codificar(NodoPila*& tope, NodoLista*& inicio, NodoLista*& fin) {
    const int cantVocales = contarLista(inicio);
    const int cantConsonantes = contarPila(tope);

    const int mitadVocales = (cantVocales + 1) / 2;
    const int mitadConsonantes = (cantConsonantes + 1) / 2;

    string salida;
    salida.reserve(static_cast<size_t>(cantVocales + cantConsonantes));

    char c;
    for (int i = 0; i < mitadVocales; ++i) {
        if (eliminarInicio(inicio, fin, c)) salida.push_back(c);
    }
    for (int i = 0; i < mitadConsonantes; ++i) {
        if (desapilar(tope, c)) salida.push_back(c);
    }
    while (eliminarInicio(inicio, fin, c)) salida.push_back(c);
    while (desapilar(tope, c)) salida.push_back(c);

    return salida;
}

inline void cargarPalabra(const string& palabra, NodoPila*& tope, NodoLista*& inicio,
                          NodoLista*& fin) {
    for (size_t i = 0; i < palabra.size(); ++i) {
        char c = static_cast<char>(tolower(static_cast<unsigned char>(palabra[i])));
        if (esVocal(c)) {
            insertarFinal(inicio, fin, c);
        } else {
            apilar(tope, c);
        }
    }
}

#endif

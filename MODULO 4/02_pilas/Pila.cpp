#include "Pila.hpp"
#include <stdexcept>

Pila::Pila() : datos(nullptr), cantidad(0), capacidad(0) {}

Pila::~Pila() {
    delete[] datos;
}

void Pila::asegurarCapacidad(int minima) {
    if (capacidad >= minima) return;
    int nueva = (capacidad == 0) ? 4 : capacidad * 2;
    while (nueva < minima) nueva *= 2;

    int* nuevo = new int[nueva];
    for (int i = 0; i < cantidad; ++i) {
        nuevo[i] = datos[i];
    }
    delete[] datos;
    datos = nuevo;
    capacidad = nueva;
}

void Pila::apilar(int v) {
    asegurarCapacidad(cantidad + 1);
    datos[cantidad++] = v;
}

void Pila::desapilar() {
    if (cantidad == 0) throw std::out_of_range("Pila vacia");
    --cantidad;
}

int Pila::tope() const {
    if (cantidad == 0) throw std::out_of_range("Pila vacia");
    return datos[cantidad - 1];
}

bool Pila::vacia() const {
    return cantidad == 0;
}

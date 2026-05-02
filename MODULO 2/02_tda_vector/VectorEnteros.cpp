#include "VectorEnteros.hpp"
#include <stdexcept>

VectorEnteros::VectorEnteros() : datos(nullptr), cantidad(0), capacidad(0) {}

VectorEnteros::~VectorEnteros() {
    delete[] datos;
}

void VectorEnteros::asegurarCapacidad(int minima) {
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

void VectorEnteros::agregar(int x) {
    asegurarCapacidad(cantidad + 1);
    datos[cantidad++] = x;
}

int VectorEnteros::obtener(int i) const {
    if (i < 0 || i >= cantidad) {
        throw std::out_of_range("Indice fuera de rango");
    }
    return datos[i];
}

int VectorEnteros::tamanio() const {
    return cantidad;
}

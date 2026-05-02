#include <iostream>
#include "VectorEnteros.hpp"
#include <stdexcept>
using namespace std;

int main() {
    cout << "=== TDA VectorEnteros (implementacion modulo .cpp) ===\n\n";

    VectorEnteros v;

    cout << "--- Agregar elementos al final (secuencial) ---\n";
    int datos[] = {4, 8, 15, 16};
    const int cant = sizeof(datos) / sizeof(datos[0]);
    for (int x : datos)
        v.agregar(x);

    cout << "tamanio = " << v.tamanio() << '\n';
    cout << "--- Recorrido por indice ---\n";
    for (int i = 0; i < v.tamanio(); ++i)
        cout << "v[" << i << "] = " << v.obtener(i) << '\n';

    cout << "\n--- Acceso ilegal fuera de rango (captura esperada del contrato obtener) ---\n";
    try {
        cout << v.obtener(99) << '\n';  // debería lanzar
    } catch (const out_of_range& e) {
        cout << "Excepcion: " << e.what() << '\n';
    }

    return 0;
}

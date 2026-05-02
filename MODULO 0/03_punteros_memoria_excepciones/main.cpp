#include <iostream>
#include <stdexcept>
using namespace std;

struct Nodo {
    int dato;
    Nodo* sig;

    explicit Nodo(int v) : dato(v), sig(nullptr) {}
};

int validarIndice(int n, int i) {
    if (i < 0 || i >= n)
        throw out_of_range("Indice fuera de rango");
    return i;
}

int main() {
    cout << "=== MODULO 0 - Punteros, memoria y excepciones ===\n";

    int x = 7;
    int* p = &x;
    *p = 20;
    cout << "x luego de usar *p = " << x << '\n';

    Nodo a(10);
    Nodo b(20);
    a.sig = &b;
    cout << "Acceso con -> : " << a.sig->dato << '\n';

    int* q = new int(42);
    cout << "Valor en heap: " << *q << '\n';
    delete q;
    q = nullptr;

    int* v = new int[3]{1, 2, 3};
    cout << "Arreglo dinamico: " << v[0] << ", " << v[1] << ", " << v[2] << '\n';
    delete[] v;
    v = nullptr;

    try {
        cout << validarIndice(3, 7) << '\n';
    } catch (const exception& e) {
        cout << "Excepcion: " << e.what() << '\n';
    }

    return 0;
}

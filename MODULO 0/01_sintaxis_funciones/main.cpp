#include <iostream>
using namespace std;

int sumar(int a, int b) {
    return a + b;
}

bool esPar(int x) {
    return x % 2 == 0;
}

void incrementar(int& x) {
    ++x;
}

int main() {
    cout << "=== MODULO 0 - Sintaxis y funciones ===\n";

    int x = 4;
    int y = 7;

    cout << "sumar(" << x << ", " << y << ") = " << sumar(x, y) << '\n';
    cout << x << (esPar(x) ? " es par\n" : " es impar\n");

    cout << "\n--- Recorrido con for ---\n";
    for (int i = 0; i < 5; ++i)
        cout << "i = " << i << '\n';

    cout << "\n--- Paso por referencia ---\n";
    incrementar(x);
    cout << "x luego de incrementar = " << x << '\n';

    return 0;
}

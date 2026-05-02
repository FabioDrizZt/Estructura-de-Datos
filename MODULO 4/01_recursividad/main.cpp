#include <iostream>
using namespace std;

// --- Factorial ---
long long factorial(int n) {
    if (n <= 1) return 1;
    return static_cast<long long>(n) * factorial(n - 1);
}

// --- Suma 1 + 2 + ... + n ---
int sumaRecursiva(int n) {
    if (n <= 0) return 0;
    return n + sumaRecursiva(n - 1);
}

// --- Fibonacci naif (solo didactico: exponencial repetido de trabajo) ---
int fib_naif(int n) {
    if (n <= 1) return n;
    return fib_naif(n - 1) + fib_naif(n - 2);
}

// --- Busqueda binaria recursiva (arreglo ordenado ascendente) ---
int binariaRec(const int a[], int izq, int der, int clave) {
    if (izq > der) return -1;
    int med = izq + (der - izq) / 2;
    if (a[med] == clave) return med;
    if (a[med] < clave) return binariaRec(a, med + 1, der, clave);
    return binariaRec(a, izq, med - 1, clave);
}

// --- Hanoi: imprime pasos ---
void hanoi(int n, char ori, char aux, char dst) {
    if (n == 1) {
        cout << " Mover disco 1: " << ori << " -> " << dst << '\n';
        return;
    }
    hanoi(n - 1, ori, dst, aux);
    cout << " Mover disco " << n << ": " << ori << " -> " << dst << '\n';
    hanoi(n - 1, aux, ori, dst);
}

int main() {
    cout << "=== MODULO 4: Recursion ===\n\n";

    cout << "--- Factorial ---\n";
    cout << "5! = " << factorial(5) << '\n';

    cout << "\n--- Suma 1..n ---\n";
    cout << "Suma hasta 10 = " << sumaRecursiva(10) << '\n';

    cout << "\n--- Fibonacci naif(n) [n pequeno recomendado] ---\n";
    cout << "fib(10) = " << fib_naif(10) << '\n';

    cout << "\n--- Busqueda binaria recursiva ---\n";
    int ord[] = {1, 3, 5, 9, 12, 40};
    int nn = sizeof(ord) / sizeof(ord[0]);
    int pos = binariaRec(ord, 0, nn - 1, 9);
    cout << "Posicion de 9: " << pos << '\n';

    cout << "\n--- Torres de Hanoi (n=3 muestra texto) ---\n";
    hanoi(3, 'A', 'B', 'C');

    return 0;
}

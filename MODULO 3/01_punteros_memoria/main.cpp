#include <iostream>
using namespace std;

/** Modifica donde apunta un puntero externo mediante punter a punter. */
void asignar_nuevo_entero_en_heap(int** pp) {
    *pp = new int(777);
}

/** Variante con referencia a puntero (mismo efecto didactico). */
void asignar_con_ref(int*& q) {
    q = new int(888);
}

int main() {
    cout << "=== MODULO 3: Punteros y memoria dinamica ===\n\n";

    int n = 5;
    int* p = &n;
    cout << "n = " << n << ", *p = " << *p << ", &n = " << &n << '\n';

    int* heap = new int(25);
    int** pp = &heap;
    cout << "Valor en heap: " << *heap << '\n';
    cout << "Doble indireccion **pp: " << **pp << '\n';
    delete heap;
    heap = nullptr;

    cout << "\n--- Arreglo dinamico con new[] / delete[] ---\n";
    int m = 5;
    int* arr = new int[m];
    for (int i = 0; i < m; ++i)
        arr[i] = i * i;
    cout << "Cuadrados 0..4: ";
    for (int i = 0; i < m; ++i)
        cout << arr[i] << (i + 1 < m ? ' ' : '\n');
    delete[] arr;
    arr = nullptr;

    cout << "\n--- Recorrido con puntero base (aritmetica) ---\n";
    int v[] = {10, 20, 30};
    int* q = v;
    for (int i = 0; i < 3; ++i)
        cout << "*(q + " << i << ") = " << *(q + i) << '\n';

    cout << "\n--- Funciones que modifican punter desde afuera ---\n";
    int* a = nullptr;
    asignar_nuevo_entero_en_heap(&a);
    cout << "Tras asignar(**): " << *a << '\n';
    delete a;
    a = nullptr;

    int* b = nullptr;
    asignar_con_ref(b);
    cout << "Tras referencia&: " << *b << '\n';
    delete b;

    cout << '\n';
    return 0;
}

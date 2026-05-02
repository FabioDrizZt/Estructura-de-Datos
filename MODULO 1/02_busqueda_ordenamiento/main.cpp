#include <iostream>
#include <utility>
using namespace std;

// --- Busqueda lineal (variantes) ----------------------------------------------------

int busquedaLinealPrimera(const int arr[], int n, int objetivo) {
    for (int i = 0; i < n; ++i)
        if (arr[i] == objetivo) return i;
    return -1;
}

/** Ultima ocurrencia; devuelve -1 si no hay. */
int busquedaLinealUltima(const int arr[], int n, int objetivo) {
    int ultima = -1;
    for (int i = 0; i < n; ++i)
        if (arr[i] == objetivo) ultima = i;
    return ultima;
}

bool existeLineal(const int arr[], int n, int clave) {
    return busquedaLinealPrimera(arr, n, clave) != -1;
}

// --- Busqueda binaria (requiere orden no decreciente) --------------------------------

int busquedaBinaria(const int arr[], int n, int objetivo) {
    int izq = 0, der = n - 1;
    while (izq <= der) {
        int med = izq + (der - izq) / 2;
        if (arr[med] == objetivo) return med;
        if (arr[med] < objetivo) izq = med + 1;
        else                       der = med - 1;
    }
    return -1;
}

// --- Ordenamiento interno: burbuja, seleccion, insercion ---------------------------

void ordenarBurbuja(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i)
        for (int j = 0; j < n - i - 1; ++j)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}

void ordenarSeleccion(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int mini = i;
        for (int j = i + 1; j < n; ++j)
            if (arr[j] < arr[mini]) mini = j;
        swap(arr[i], arr[mini]);
    }
}

void ordenarInsercion(int arr[], int n) {
    for (int i = 1; i < n; ++i) {
        int clave = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > clave) {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = clave;
    }
}

void imprimir(const int arr[], int n) {
    for (int i = 0; i < n; ++i)
        cout << arr[i] << (i + 1 < n ? ' ' : '\n');
}

int main() {
    int datos[] = {9, 2, 7, 1, 5, 2};
    const int n = sizeof(datos) / sizeof(datos[0]);

    cout << "=== Busqueda y ordenamiento interno ===\n\n";

    cout << "--- Lineal primera / ultima (hay dos 2's) ---\n";
    cout << "Primera posicion de 2: " << busquedaLinealPrimera(datos, n, 2) << '\n';
    cout << "Ultima posicion de 2: " << busquedaLinealUltima(datos, n, 2) << '\n';
    cout << "Existe el 99? " << (existeLineal(datos, n, 99) ? "si" : "no") << '\n';

    cout << "\n--- Burbuja en copia sobre arreglos distintos ---\n";
    int a1[] = {9, 2, 7, 1, 5, 2};
    ordenarBurbuja(a1, n);
    cout << "Burbuja: "; imprimir(a1, n);

    int ordenadoAsc[] = {1, 3, 5, 7, 9, 11};
    cout << "\n--- Binaria en arreglo ya ordenado ---\n";
    cout << "Posicion del 7: " << busquedaBinaria(ordenadoAsc, 6, 7) << '\n';
    cout << "Posicion del 4 (no existe): " << busquedaBinaria(ordenadoAsc, 6, 4) << '\n';

    int a2[] = {9, 2, 7, 1, 5, 2};
    ordenarSeleccion(a2, n);
    cout << "\nSeleccion: "; imprimir(a2, n);

    int a3[] = {9, 2, 7, 1, 5, 2};
    ordenarInsercion(a3, n);
    cout << "Insercion: "; imprimir(a3, n);

    return 0;
}

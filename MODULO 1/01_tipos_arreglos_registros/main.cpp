#include <iostream>
#include <string>
#include <utility>
using namespace std;

// --- Registro (record) combinado con arreglos (cheatsheets: mismo tema) -------------
struct Alumno {
    int legajo;
    string nombre;
    float nota;
};

// --- Utilidades de arreglo (patrones del cheatsheet) --------------------------------

bool indiceValido(int n, int i) {
    return i >= 0 && i < n;
}

void imprimirArreglo(const int arr[], int n) {
    cout << "[";
    for (int i = 0; i < n; ++i) {
        cout << arr[i];
        if (i + 1 < n) cout << ", ";
    }
    cout << "]\n";
}

void intercambiar(int& a, int& b) {
    swap(a, b);  // <utility>; equivalente manual: int t=a; a=b; b=t;
}

void invertirSegmento(int a[], int izq, int der) {
    while (izq < der)
        swap(a[izq++], a[der--]);
}

/** Insertar en posición `pos` desplazando a la derecha; `cant` es cantidad ocupada antes. */
bool insertarEnPosicion(int arr[], int& cant, int MAX, int pos, int valor) {
    if (cant >= MAX || pos < 0 || pos > cant)
        return false;
    for (int i = cant; i > pos; --i)
        arr[i] = arr[i - 1];
    arr[pos] = valor;
    ++cant;
    return true;
}

bool eliminarEnPosicion(int arr[], int& cant, int pos) {
    if (pos < 0 || pos >= cant)
        return false;
    for (int i = pos; i < cant - 1; ++i)
        arr[i] = arr[i + 1];
    --cant;
    return true;
}

int indiceMinimo(const int a[], int n) {
    int idx = 0;
    for (int i = 1; i < n; ++i)
        if (a[i] < a[idx]) idx = i;
    return idx;
}

void mergeDosOrdenados(const int A[], int na, const int B[], int nb, int C[]) {
    int i = 0, j = 0, k = 0;
    while (i < na && j < nb) {
        if (A[i] <= B[j]) C[k++] = A[i++];
        else               C[k++] = B[j++];
    }
    while (i < na) C[k++] = A[i++];
    while (j < nb) C[k++] = B[j++];
}

int main() {
    const int MAX = 20;

    cout << "=== MODULO 1: Tipos, arreglos y registros ===\n";

    int edades[5] = {18, 19, 20, 18, 21};
    cout << "\n--- Recorrido y acceso por indice ---\n";
    for (int i = 0; i < 5; ++i)
        cout << "edades[" << i << "] = " << edades[i] << '\n';

    Alumno comision[] = {
        {101, "Ana", 8.5f},
        {102, "Luis", 7.0f},
        {103, "Marta", 9.2f}
    };
    int nAlum = static_cast<int>(sizeof(comision) / sizeof(comision[0]));

    cout << "\n--- Arreglo de registros ---\n";
    for (int i = 0; i < nAlum; ++i)
        cout << comision[i].legajo << " - " << comision[i].nombre
             << " - nota: " << comision[i].nota << '\n';

    cout << "\n--- sizeof (solo arreglos locales conocidos por tipo) ---\n";
    const int valores[] = {2, 4, 6, 8};
    int ntam = sizeof(valores) / sizeof(valores[0]);
    cout << "Elementos del arreglo estatico 'valores': " << ntam << '\n';

    cout << "\n--- Invertir segmento dentro del mismo arreglo ---\n";
    int v[] = {1, 2, 3, 4, 5};
    int nv = 5;
    imprimirArreglo(v, nv);
    invertirSegmento(v, 0, nv - 1);
    cout << "Tras invertir todo el arreglo: ";
    imprimirArreglo(v, nv);

    cout << "\n--- Insertar y eliminar con desplazamiento (tamano variable logico) ---\n";
    int buf[MAX] = {10, 20, 30};
    int cant = 3;
    imprimirArreglo(buf, cant);
    insertarEnPosicion(buf, cant, MAX, 1, 999);
    cout << "Tras insertar 999 en pos 1: ";
    imprimirArreglo(buf, cant);
    eliminarEnPosicion(buf, cant, 1);
    cout << "Tras borrar pos 1: ";
    imprimirArreglo(buf, cant);

    cout << "\n--- Indice del minimo ---\n";
    int muestra[] = {5, -2, 8, -2};
    cout << "Indice del minimo: " << indiceMinimo(muestra, 4) << '\n';

    cout << "\n--- Merge de dos arreglos ya ordenados (ascendente) ---\n";
    const int A[] = {1, 4, 7};
    const int B[] = {2, 3, 9};
    int C[sizeof(A) / sizeof(A[0]) + sizeof(B) / sizeof(B[0])];
    mergeDosOrdenados(A, 3, B, 3, C);
    cout << "C = ";
    imprimirArreglo(C, 6);

    cout << "\n--- Matriz 2 x 3 (FIL x COL) ---\n";
    const int FIL = 2, COL = 3;
    int m[FIL][COL] = {{1, 2, 3}, {4, 5, 6}};
    for (int i = 0; i < FIL; ++i) {
        for (int j = 0; j < COL; ++j)
            cout << m[i][j] << '\t';
        cout << '\n';
    }

    cout << "\nValidar indice 2 en tam 5 (debe dar 1): " << indiceValido(5, 2) << '\n';

    return 0;
}

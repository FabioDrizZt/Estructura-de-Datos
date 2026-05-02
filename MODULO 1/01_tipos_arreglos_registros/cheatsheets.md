# Cheatsheet de estudio — Tipos fundamentales, arreglos y registros

Guía pensada para **repasar antes del parcial**: definiciones cortas + **lista de operaciones** que debés poder codificar sobre arreglos y registros, con **fragmentos de C++** para memorizar patrones.

---

## 1. Almacenamiento y clasificación de datos (memorizar vocabulario del programa)

### Dato vs información

| Término | Qué llevar escrito |
|---------|---------------------|
| **Dato** | Unidad elemental que representa un valor (`int`, `char`, temperatura grabada como `double`, etc.). |
| **Tipo de dato** | Conjunto de **valores** posibles **y** conjunto de **operaciones permitidas**. |
| **Estructura de datos** | Forma sistemática de **organizar**, **guardar**, **relacionar** y **acceder** datos para resolver un problema eficientemente. |

### Clasificaciones típicas (texto tipo examen)

| Criterio | Ejemplos de respuesta corta |
|----------|------------------------------|
| **Por relación temporal** | Histórico vs tiempo real según problema. |
| **Por homogeneidad** | Homogéneos (todo del mismo tipo) vs heterogéneos (mezcla de tipos en un mismo contenedor/registro agregado). |
| **Por linealidad** | Lineales (lista, cola), jerárquicos (árbol), relaciones tipo grafo según cursada. |

En parciales suele bastar mencionar que la elección impacta **complejidad en tiempo** y **espacio**.

---

## 2. Arreglos (`T a[N]`): definición formal y modelo mental

### Definición (para desarrollo)

Un **arreglo** es una colección **fija (tamaño N)** en C/C++ estándar con `int a[50]`), **homogénea** de elementos tipo `T`, indexados en **orden entero desde 0 hasta N − 1**, tal que existe una **correspondencia biyectiva** entre el índice y la posición en memoria dentro de un bloque contiguo.

### Implementación en memoria principal

| Idea | Por qué importa |
|------|----------------|
| Bloque **contiguo de bytes**: `base + i × sizeof(T)` (con alineamiento en la práctica). | Acceso **`a[i]` en O(1)** en tiempo porque el compilador puede calcular desplazamiento. |
| Tamaño fijo declarado (`int v[100]`) | No crece mágicamente; para tamaño dinámico: `vector` o `new T[n]`. |

### Clasificación de arreglos (programa típico)

| Tipo | Notación habitual | ¿Qué modela? |
|------|-------------------|--------------|
| Unidimensional | `T arr[n]` | Vector, secuencia, lista en memoria física si está contigua |
| Bidimensional (`matriz`) | `T m[f][c]` **o** `[f*c]` aplastado con `i*c+j` según cursada |

---

## 3. CATÁLOGO DE OPERACIONES SOBRE ARREGLO (lo que tienen que saber implementar)

En el plan de estudio estos son los **“métodos”** prácticos: no son métodos OO del arreglo, son **patrones estándar** que tenés que poder escribir a mano.

### 3.1 Acceso y lectura/escritura

| Operación | Precaución |
|-----------|-------------|
| `leer(arr, i)`, `escribir(arr, i, x)` | **Validar `0 ≤ i < n`** en código propio; en parcial suelen aclararlo. |

```cpp
// Patrón: acceso seguro manual
bool indice_valido(int n, int i) { return i >= 0 && i < n; }
```

### 3.2 Recorrido completo (“iterar todos los elementos”)

**Complejidad:** O(n) tiempo, O(1) espacio extra.

```cpp
for (int i = 0; i < n; ++i)
    proceso(arr[i]);
```

Versión desde el final útil cuando “recorrer al revés” evita pérdidas al borrar elementos en el mismo vector (concepto que combina después con vectores dinámicos).

### 3.3 Obtener tamaño lógico (si usás `vector` o `strlen` sobre `char`)

- Con arreglo fijo **`T a[N]`**, el tamaño **N** viene del compilador pero **solo si está en mismo ámbito**; atravesar funciones: pasar `int n` obligatorio.

```cpp
void imprimir(const int a[], int n) {
    for (int i = 0; i < n; ++i) cout << a[i] << ' ';
}

// Sintaxis nueva (C++/std):
int datos[] = {1, 2, 3};
constexpr int tam = sizeof(datos) / sizeof(datos[0]);
```

Memoriza: **`sizeof(arreglo) / sizeof(elemento)` solo para arreglo estático conocido**, no sobre punteros puros perdidos por parámetro.

### 3.4 Búsqueda de un valor (primer aparición) — vista previa hasta unidad siguiente

Aquí solo el nombre; la implementación detallada va en **`02_busqueda_ordenamiento/cheatsheets.md`**.

| Operación | Peor tiempo típico |
|-----------|---------------------|
| Búsqueda lineal primer match | O(n) |
| Búsqueda lineal todas las apariciones | O(n) |

### 3.5 Insertar elemento en una posición (desplazando a la derecha)

**Prerrequisitos:** tener **espacio lógico** si el arreglo es fijo máximo `MAX` + contador actual `cant` (**no exceder** `cant < MAX`). Desde `cant` hasta `pos+1` movés hacia la derecha y en `arr[pos]` colocás el nuevo valor; luego `cant++`.

**Complejidad:** peor O(n).

```cpp
// Insertar valor en índice pos (0<=pos<=cant); asume cant < MAX y espacio
void insertar_en_posicion(int arr[], int& cant, int MAX, int pos, int valor) {
    if (cant >= MAX || pos < 0 || pos > cant) return;
    for (int i = cant; i > pos; --i)
        arr[i] = arr[i - 1];
    arr[pos] = valor;
    ++cant;
}
```

### 3.6 Eliminar elemento en posición (desplazar a la izquierda)

```cpp
void eliminar_en_posicion(int arr[], int& cant, int pos) {
    if (pos < 0 || pos >= cant) return;
    for (int i = pos; i < cant - 1; ++i)
        arr[i] = arr[i + 1];
    --cant;
}
```

**Peor tiempo:** O(n).

### 3.7 Intercambio de elementos (swap): base de muchos algoritmos de ordenamiento

```cpp
void intercambia(int &a, int &b) {
    int t = a; a = b; b = t;
}
```

### 3.8 Copiar arreglos

```cpp
void copiar(const int origen[], int destino[], int n) {
    for (int i = 0; i < n; ++i) destino[i] = origen[i];
}

// Opción STL (solo si están habilitadas en clase):
#include <algorithm>
std::copy(origen, origen + n, destino);
```

### 3.9 Invertir el orden de un segmento `[izq, der]`

Útil tema examen también para **palíndromos** sobre arreglos de caracteres.

```cpp
void invertirSegmento(int a[], int izq, int der) {
    while (izq < der)
        std::swap(a[izq++], a[der--]);
}
```

### 3.10 Mínimo / máximo (índice o valor)

```cpp
int indice_minimo(const int a[], int n) {
    int idx = 0;
    for (int i = 1; i < n; ++i)
        if (a[i] < a[idx]) idx = i;
    return idx;
}
```

### 3.11 Contar elementos que cumplen condición (“filtrado mental” sin vector extra)

Ejemplo típico: contar positivos para pedir tamaño después a un arreglo dinámico fuera del alcance mínimo primero cuenta y luego vuelca.

### 3.12 Combinación de dos arreglos ordenados → tercero (merge conceptual)

Útil antes de mergesort teoría: código patrón con índices `i`, `j`, `k`.

```cpp
void mergeDosOrdenados(const int A[], int na, const int B[], int nb, int C[]) {
    int i = 0, j = 0, k = 0;
    while (i < na && j < nb)
        if (A[i] <= B[j]) C[k++] = A[i++];
        else               C[k++] = B[j++];
    while (i < na) C[k++] = A[i++];
    while (j < nb) C[k++] = B[j++];
}
```

### 3.13 Matriz como arreglos de arreglos (repaso rápido)

```cpp
const int FIL = 3, COL = 4;
double m[FIL][COL];
// elemento fila i columna j: m[i][j]
```

**Recorrido fila mayor / columna mayor** aparece en prácticos de inicialización y prints.

---

## 4. Registros (`struct`)

### Componentes típicos (definición)

| Elemento | Nombre típico en teoría |
|----------|--------------------------|
| Conjunto de **campos** | Campos con nombre propio (`legajo`, `nombre`, …) que pueden ser de tipo distinto. |
| Variable / instancia struct | Variable que agrupa esos campos bajo una sola “entidad” (por ej. `Alumno a;`). |

### Operaciones típicas (que debés poder hacer)

| Operación | C++ |
|-----------|-----|
| Asignación campo a campo si no hay sobrecarga de `=` custom | `a.legajo = 101;` |
| Paso por valor / referencia por función | `void f(Persona& p)` cambia dentro |
| Comparación | No hay `<` automático; comparar campo o escribir `bool operator==` después si el curso lo pide |

```cpp
struct Alumno {
    int legajo;
    double nota;
};

void mostrar_alumno(const Alumno& x) {
    cout << x.legajo << ": " << x.nota << '\n';
}
```

---

## 5. Registros vs arreglos — tabla para desarrollo tipo examen

| Dimensión | Arreglo | Registro (`struct`) |
|-----------|---------|----------------------|
| Elementos homogéneos | ✅ mismo tipo para cada casillero | ❌ (por defecto) no es un conjunto de “casilleros”: es una entidad con varios **campos** que pueden ser de tipos distintos (heterogénea) |
| Índice numérico | ✅ acceso por índice `a[i]` (desde 0) | ❌ no hay índice; se accede por nombre de campo `x.campo` |
| Campos con nombre dentro de la “fila” | ❌ cada slot es sólo tipo `T` (sin subcampos) | ✅ campos con nombre dentro de la entidad (por ej. `legajo`, `nota`) |
| Heterogeneidad dentro de una fila/entidad | ❌ los elementos del arreglo son homogéneos | ✅ una misma entidad puede agrupar campos de tipos diferentes |
| Una entidad tipo “ficha” con datos distintos | ❌ suele requerir varias estructuras o varios arreglos | ✅ representa una “ficha” completa con datos distintos |

Ejemplo combinado programa: tabla de estudiantes = **arreglo de registros**.

```cpp
Alumno comision[30];
for (int i = 0; i < cant; ++i)
    procesar(comision[i]);
```

---

## 6. Registro lógico vs físico — frase lista para usar

| Término | Qué decir oral / escrito |
|---------|----------------------------|
| **Lógico** | Diseño desde el problema: campos necesarios (`Apellido`, `DNI`, etc.) y cómo relacionás operaciones conceptualmente (“registro de libro”, “cabecera y detalle” en cursadas avanzadas). |
| **Físico** | Cómo queda grabado bytes en archivo o página de disco (**longitud fija**, longitud variable, bloques…) o alineamiento de `struct` en RAM. Dos archivos físicos diferentes pueden tener el mismo registro “lógico” representado diferente |

No hace falta memorizar tamaños exactos por compilador, sí la **idea** de orden de campos y padding para “parcial conceptual” si el programa lo tomó teoría sistema.

---

## 7. Checklist final antes del examen (arreglos + registros)

- Sé demostrar con un dibujo de memoria contigua **`int v[5]`**.
- Sé implementar: recorrido, insert/delete con desplazar, invertir segmento.
- Sé explicar por qué `a[i]` es O(1) con base + desplazamiento.
- Sé combinar **`struct`** con **tabla**: `Tipo fila[M];`.

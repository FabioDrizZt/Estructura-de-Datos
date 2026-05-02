# Cheatsheet de estudio — Lista enlazada simple (operaciones típicas + código)

Aquí tratamos LISTA SIMPLE como ADT físico habitual: cada nodo almacena **dato + puntero al siguiente**. El **último** nodo lleva **`sig == nullptr`** (lista **abierta**, no circular).

---

## 1. Secuencial vs no secuencial (respuesta modelo parcial)

| Representación sequencial física RAM | Lista enlazada |
|---------------------------------------|----------------|
| Celda **`i`** contigua físicamente siguiente (`base + i*sizeof(T)`) ⇒ acceso **`i`** en tiempo **O(1)** | Solo se llega caminando **`sig`** desde la cabecera ⇒ acceso índice **`i`** **O(i)** ⇒ peor caso **O(n)** |
| Insertar/delete en medio implica mover muchos elementos (peor **O(n)** en peor tamaño físico ocupado) tras localizar punto | Una vez ubicado lugar (casi siempre tras recorrer), **enlaces** algunas operaciones **O(1)** extra punter trabajo |

Lista simple **no permite** índices aleatorios eficientemente “como arreglos”, salvo contar corriendo hasta el N-ésimo nodo (**peor caso O(n)**).

---

## 2. Nodo habitual (minimal)

```cpp
struct Nodo {
    int     dato;
    Nodo*   sig;

    explicit Nodo(int val) : dato(val), sig(nullptr) {}
};
```

**Variante clase anidada:**

```cpp
class ListaSimple {
private:
    struct Nodo {
        int dato;
        Nodo* sig;
        explicit Nodo(int v) : dato(v), sig(nullptr) {}
    };
    Nodo* cabeza;

public:
    ListaSimple();
    ~ListaSimple();   // muy importante liberar recursivamente o loop

    void insertar_final(int x);
    void insertar_inicio(int x);
    bool buscar(int x) const;
};
```

Destructor seguro (**iterativo**):

En C++, `~NombreDeLaClase()` es el **destructor**: se ejecuta automáticamente cuando el objeto `ListaSimple` deja de existir (por salir del scope o al hacer `delete` si correspondía). Como la lista reserva nodos con `new`, el destructor recorre y hace `delete` de cada nodo para evitar fugas de memoria.

```cpp
ListaSimple::~ListaSimple() {
    while (cabeza) {
        Nodo* t = cabeza;
        cabeza = cabeza->sig;
        delete t;
    }
}
```

---

## 3. Catálogo de métodos típicos (que debemos poder codificar solos)

Rango asumido: punter **`cabeza`** apunta primer nodo; vacío ⇒ **`nullptr`**.

| Operación conceptual | ¿Tiempo habitual? |
|----------------------|----------------------|
| `insertar_inicio` | **O(1)** |
| `insertar_final` sin punter **`ultimo`** adicional memorizado clase | Peor caso **O(n)** recorrer |
| Buscar elemento | Peor caso **O(n)** |
| Contar tamaño | Si no caches longitud física habitual **O(n)** recorrer completo igual |
| Imprimir / recorrido | **O(n)** |
| Borrar primera ocurrencia de `x` | Peor caso **O(n)** buscar + **O(1)** cambios enlaces habitual salvo tratamiento cabeza igual |
| Eliminar todas ocurrencias | Peor habitual **O(n)** por pasada habitual salvo tratamiento docente proyecto |

### 3.1 insertar_inicio — patrón de estudio número uno

```cpp
void ListaSimple::insertar_inicio(int v) {
    Nodo* n = new Nodo(v);
    n->sig = cabeza;
    cabeza = n;
}
```

### 3.2 insertar_final — patrón de estudio habitual

```cpp
void ListaSimple::insertar_final(int v) {
    Nodo* n = new Nodo(v);
    if (!cabeza) {
        cabeza = n;
        return;
    }
    Nodo* actual = cabeza;
    while (actual->sig != nullptr)
        actual = actual->sig;
    actual->sig = n;
}
```

**Opción clase avanzada memoria proyecto:** campo extra `Nodo* ultimo` mantiendo punter rápido al final permite insert_fin **O(1)** amort físico habitual.

### 3.3 buscar (bool o índice)

```cpp
bool ListaSimple::buscar(int v) const {
    for (Nodo* p = cabeza; p; p = p->sig)
        if (p->dato == v) return true;
    return false;
}
```

Versión índice posición contando igual **O(n)** habitual.

### 3.4 borrar primera cabeza habitual

```cpp
void ListaSimple::eliminar_inicio() {
    if (!cabeza) return;                   // opcional lanzar igual docente
    Nodo* t = cabeza;
    cabeza = cabeza->sig;
    delete t;
}
```

### 3.5 borrar primera ocurrencia de X (valor) — habitual parcial papel

Casos límites rápidamente: vacío ⇒ return; igual cabeza rápidamente igual `eliminar_inicio`; resto ubicar previo igual avanzar habitual.

```cpp
void ListaSimple::eliminar_primera_ocurrencia(int x) {
    if (!cabeza) return;

    if (cabeza->dato == x) {
        eliminar_inicio();
        return;
    }

    Nodo* ant = cabeza;
    while (ant->sig && ant->sig->dato != x)
        ant = ant->sig;

    if (!ant->sig) return;

    Nodo* t = ant->sig;
    ant->sig = t->sig;
    delete t;
}
```

Si parcial pide igual eliminar igual **todas** ocurrencías repetimos recorrer en bucles while condiciones cabeza modificadas repetimiento docente habitual papel.

---

## 4. Lista circular simple — idea rápida (solo lectura hasta la carpeta siguiente)

En una lista **simple circular**, el último nodo suele tener `sig` apuntando de nuevo al **primer** (a la cabeza si ésa es tu convención). El recorrido termina cuando volvés a un nodo “ya visitado” o después de **`n`** pasos, según el enunciado (cuidado: sin un contador, un `while(p)` puede ser infinito).

---

## 5. Lista de espacio libre (pool de nodos) — libro clásico

Algunas bibliografías modelan nodos disponibles como otra lista enlazada (espacio para reutilización) cuando no se pueden usar indefinidos `new`/`delete`. El concepto: **lista de ocupados** + **lista de libres**.

---

## 6. Checklist antes del examen

- [ ] Puedo insertar/borrar al inicio sin filtrar punteros.
- [ ] Puedo trazar **`insert_final`** desde cabeza hasta el último en papel.
- [ ] Sé escribir un **destructor** que libera **todos** los nodos.
- [ ] Sé explicar por qué **`arr[i]`** del arreglo no es igual de eficiente que “el elemento i” de lista simple.

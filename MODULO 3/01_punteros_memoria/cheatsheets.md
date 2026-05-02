# Cheatsheet de estudio — Punteros, memoria estática vs dinámica y punteros a punteros

Objetivos: dominar **`&`, `*`**, relación punteros–arreglos, **`new` / `delete`**, **`new[]` / `delete[]`**, y el patrón **`T**`** (o **`T*&`**) cuando una función debe **cambiar** un puntero que vive en otra función.

---

## 1. Glosario mínimo (memorización)

| Notación | Qué significa |
|----------|----------------|
| `T x` | Objeto llamado `x` de tipo `T`. |
| `T* p` | Variable `p` que guarda una **dirección** hacia objetos tipo `T` (tipo “puntero a T”). |
| `&x` | Dirección de `x`; tipo **`T*`**. |
| `*p` | El objeto en la dirección que guarda `p` (“desreferenciar”). **Requiere que `p` sea válido** (habitualmente apuntando a un objeto viviente). |
| `p->campo` | Accede al miembro `campo` a través del puntero: **equivale a** `(*p).campo`. **Requiere** que `p` no sea `nullptr`. |

Ejemplo rápido:

```cpp
int n = 5;
int* p = &n;   // p apunta a n
*p = *p + 10;  // mismo efecto que n = n + 10
```

Buena práctica: **`int* ptr = nullptr;`** hasta tener una dirección válida que asignar.

---

## 2. Punteros y arreglos (azúcar sintáctica `[]`)

```cpp
int v[5] = {10, 20, 30, 40, 50};
int* p = v;               // equivalencia habitual: igual que &v[0]

cout << *(p + 3) << '\n'; // aritmética de punteros: salta elementos int
cout << v[3] << '\n';     // mismo valor

for (int i = 0; i < 5; ++i)
    cout << p[i];         // igual que v[i] mientras i esté en rango
```

**Peligros de examen:** salir del rango con `*(p+k)` donde `k ≥ 5` ⇒ **comportamiento indefinido**.

---

## 3. Estática vs dinámica — tabla mental

| Dónde se crea | Ejemplo habitual | ¿Quién libera? | Nota práctica |
|---------------|-------------------|----------------|----------------|
| Stack/automático | `int a;`, `MiStruct s;` dentro de una función | Sale del scope ⇒ se libera solo el marco |
| Dinámico (heap/free store) | `int* q = new int(42);` | Solo el programador (`delete`) o **RAII/smart pointers** después del curso básico |
| Arreglo dinámico | `int* arr = new int[n]{...};` | **`delete[] arr;`** |

```cpp
// Entero único en heap
int* p = new int(88);
*p += 12;
delete p;
p = nullptr;

// Bloque dinámico
int n = 500;
double* vd = new double[n]{};
// ... uso vd[0 .. n-1] ...
delete[] vd;
vd = nullptr;
```

Errores clásicos: **`delete`** sin antes **`new`** asociado mismo puntero, **double delete**, mezclar **`delete`** con **`new[]`** o al revés.

---

## 4. Puntero a puntero `T**` — patrón canónico

**Problema:** una función debe **asignar** o cambiar lo que **apunta un puntero** declarado afuera (por ejemplo, que `main` declare `Lista* cabeza` y otro método cree la cabecera nueva).

Firma habitual:

```cpp
void cargar_entero_heap(int** pp) {
    *pp = new int(777);
}

int main() {
    int* q = nullptr;
    cargar_entero_heap(&q);
    std::cout << *q;
    delete q;
    q = nullptr;
}
```

- `pp` = dirección de la variable **`q`**.
- `*pp = new …` ⇒ modifica el valor guardado **en `q`**.

Versión idiomatica moderna preferida cuando el curso enseña referencias:

```cpp
void crear(int*& q) {
    q = new int(777);
}

int main() {
    int* q = nullptr;
    crear(q);
    delete q;
}
```

Las listas enlazadas usan el mismo razonamiento: **insertar al inicio** cambia **`cabeza`**.

---

## 5. “Punteros de punteros” y lista simple (recordatorio rápido)

Insertar primer nodo (sin clase, solo función libre):

```cpp
void insertar_inicio_simple(Nodo*& cabeza, int x) {
    Nodo* n = new Nodo{x, cabeza};
    cabeza = n;
}
```

Si **`Nodo*&`** no aparece en el parcial y piden **`Nodo**`**, mismo efecto usando `*cabeza = nuevo` en el segundo caso (revisión de consigna).

---

## 6. NULL vs nullptr

Preferir **`nullptr`** en C++11+: tipado y menos errores que la macro **`NULL`** (legacy C).

---

## 7. Checklist pre-examen

- [ ] Puedo explicar con un dibujo **stack vs heap** en tres frases.
- [ ] Sé la diferencia entre **`delete`** y **`delete[]`**.
- [ ] Sé qué problema resuelven **`int**`** vs **`int*&`**.
- [ ] Sé que **usar **`p`** tras `delete p`** ⇒ puntero colgante ⇒ undefined behavior.

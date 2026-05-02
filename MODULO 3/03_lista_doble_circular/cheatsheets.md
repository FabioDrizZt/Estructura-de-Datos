# Cheatsheet de estudio — Listas doblemente enlazadas y listas circulares (doble + circular)

**Nodo típico (doble enlace)**

```cpp
struct NodoDoble {
    int dato;
    NodoDoble* ant;
    NodoDoble* sig;

    explicit NodoDoble(int x) : dato(x), ant(nullptr), sig(nullptr) {}
};
```

Dibujo mental:

```
nullptr <--- [ prev | DATO | next ] ---> ...
```

Cuando dos nodos están enlazados, deben mantener estas **relaciones**:

- `b->sig == c` ⇒ `c->ant == b`.

---

## 1. Lista doble ABIERTA (no circular): ideas clave

- **Cabecera** (`cabeza`): primer elemento lógico; su `ant == nullptr`.
- El **último** elemento tiene `sig == nullptr`.

### Insertar al inicio (patrón frecuente en parciales)

```cpp
void insertar_inicio(NodoDoble*& cabeza, int v) {
    NodoDoble* n = new NodoDoble(v);
    n->sig = cabeza;
    if (cabeza != nullptr)
        cabeza->ant = n;
    cabeza = n;
}
```

### Insertar después de un nodo `p` conocido (**O(1)** si ya tengo `p`)

```cpp
void insertar_despues(NodoDoble* p, int v) {
    if (!p) return;
    NodoDoble* n = new NodoDoble(v);

    NodoDoble* s = p->sig;
    n->sig = s;
    n->ant = p;
    p->sig = n;

    if (s)
        s->ant = n;
}
```

---

## 2. Lista circular (simple concepto antes de lista doble circular)

En una lista **simple circular**, el último apunta de nuevo al primero (`ultimo->sig = primero`). **Atención al recorrer**: hace falta un **contador** o condición especial para cortar cuando volviste al mismo nodo inicial.

Motivo habitual: modelar **colas**, **buffers rotativos**, o evitar tratamiento aparte del “último” en ciertos ejercicios docentes.

---

## 3. Lista DOBLE circular

En cada nodo vale la idea de ciclo típico en ambos sentidos:

- `ultimo.sig == primera` **y/o** convenciones equivalentes en el proyecto.
- `primera.ant == ultimo` (lista no vacía).

### Ventaja pedagógica

- Muchas operaciones de **borrado/inserción** alrededor de un nodo `p` **no necesitan buscar predecesores** porque `p->ant` ya existe (**O(1)** por enlace tras **localizar** `p`; localizar vale **O(n)** si solo conozco valor y no punter).

### Ejemplo conceptual de un solo elemento

Un nodo aislado en una lista doble circular apunta solo a sí mismo:

```cpp
n->sig = n;
n->ant = n;
```

### Recorrido con contador conocido (`n`)

```cpp
void imprimir_circ(const NodoDoble* cabeza, int total) {
    if (!cabeza || total <= 0) return;
    const NodoDoble* p = cabeza;
    for (int i = 0; i < total; ++i) {
        cout << p->dato << ' ';
        p = p->sig;
    }
    cout << '\n';
}
```

Si el enunciado no da `total`, habitualmente mantenés **`tam`** en tu clase lista o detenés después de **`n`** pasadas desde una marca.

---

## 4. Eliminar el nodo apuntado por `p` (cuando conocés `p`) — bosquejo

Hay que reunir **`a = p->ant`** y **`s = p->sig`**, después:

```cpp
a->sig = s;
s->ant = a;

if (p == cabeza)
    cabeza = /* nuevo primero */;

delete p;
```

**Casos límite** (examén): lista vacía, un solo elemento, borrar cabeza, borrar anteúltimo, dos nodos únicamente… conviene **dibujarlo** antes de codear mentalmente.

---

## 5. Comparación rápida simple vs doble vs circular

| Tema | Simple | Doble | Circular simple | Doble circular |
|------|:------:|:-----:|:--------------:|:--------------:|
| Ir hacia atrás sin recorrer | No | Sí (`ant`) | Depende modelo | Normalmente sí |
| Más enlaces por nodo | 1 punter `sig` | 2 punteros (`ant/sig`) | 1 pero ultimo reapunta | 2 + cierre ciclo |

---

## 6. Idea de aplicaciones (programa de la materia)

- Representación alternativa para **colecciones** donde el **cursor** debe moverse hacia atrás rápido.
- **Polinomios** (suma/multiplicación) con listas ordenadas por exponente cuando el curso avanza ese ejercicio.
- **Gestión de playlists / nodos siguiente-anterior**, etc.

Para polinomios, el nodo habitual guarda coeficiente y exponente; insertar/conservar orden por exponente es un **variante muy cobrada** cuando la cátedra lo lleva práctico.

---

## 7. Checklist práctica estudiantiles

- [ ] ¿Puedo insertar/desenganchar dibujando `ant/sig` antes de tocar código?
- [ ] ¿Sé cómo cerrar ciclo cuando el diseño dice “circular”?
- [ ] ¿Sé destructor limpiando cada `delete nodo` sin fugas?
- [ ] ¿Puedo explicar en una frase qué problema resuelve el doble enlace cuando ya no quiero solo “siguiente”?

# Cheatsheet de estudio — Tipo de dato conceptual y Tipos Abstractos de Datos (TDA)

Este tema es sobre **léxico de teoría**, **clasificar información** y **diseñar contratos**. En final/práctica suelen preguntarte “defini el TDA Pila antes de codificar”: tenés que listar **operaciones formales**.

---

## 1. ¿Qué es un “tipo de dato”? (Para responder en una oración de examen)

| Nivel teórico | Definición que conviene repetir hasta memorizarla |
|---------------|---------------------------------------------------|
| **Tipo de dato** | Una **tripleta abstracta**: (1) **conjunto de valores** válidos para variables de ese tipo, (2) **conjunto de operaciones permitidas**, (3) a veces axiomas/consistencias internas (**restricciones**). Ejemplos triviales del lenguaje: `int`, `bool`, punteros, `struct`.

En programación real el compilador sólo garantiza algunas operadores primitivas; el concepto matemático de tipo es más rico cuando armás tus propios TDA encima.

---

## 2. Tipos elementales (primitivos) vs compuestos (agregados / estructurados)

### Elementales típicos (C++/pseudocódigo de materia)

| Tipo ejemplo | ¿Qué “model” da? Operaciones naturales típicas del lenguaje |
|--------------|-------------------------------------------------------------|
| Enteros (`int`) | Comparar `== != < …`, suma/resto/mul/div (según límites) |
| Reales (`float`/`double`) | Mismo espíritu que enteros pero cuidados de precisión flotante teórico |
| `bool` | `&& || !` etc. |
| `char` codificación | Comparación lexicográfica si un solo código; después `string` objeto distinto nivel |
| Punteros a `T` | Comparar igualdad sólo válida si mismo bloque garantizado conocido práctica cursada teoría seguridad UB si no inicializado |

### Compuestos / estructuras clásicas (sin ser todavía lista enlazadas “TDA grandes” pero sí colecciones físicas conocidas esta unidad siguiente)

| Tipo ejemplo | ¿Qué hace especial? |
|----------------|---------------------|
| `struct` agrupacion campos | Heterogeneidad campos diferentes unidos semanticamente mismo “valor compuesto persona” |

---

## 3. Tipo de Dato Abstracto (TDA) — Lo que DEBÉS poder escribir en hoja antes de código

El TDA tiene **DOS caras**:

1. **Especificación lógica (la que importa al examinar conceptos): conjunto valores abstractos válidos más firmas funcionales públicas garantizándose comportamiento esperado.**

2. **Representación física diferida hasta que elijo estructuras concretas (vector en RAM, archivo simulador, lista encadenadas).**

Plantilla rápida de respuesta desarrollo cuando piden **“definar TDA PILA ENTEROS positivos”**:

```text
TDA PILA_NATURAL

Modelo intuitivo:
  Una colección LIFO donde solo se trabaja desde el último elemento insertado.
  Estado abstracto típico: secuencia finita S = <e1,...,ek> ordenada entrada.

Operaciones públicas típicas (semántica comportamiento):
  nuevaPila()       -> Pila
  estaVacio(Pila)   -> Bool
  apilar(Pila, x:N) Pre: x válido naturales (si problema lo fuerza constraint)
                             Post: tamaño aumenta uno tope igual x
  desapilar(Pila)    Pre: !estaVacio
                             Post: quita elemento tope tamaño menor uno
  peekTope(Pila)     Pre: same  ... devuelve tope solo lectura algunos doc variantes pueden combinar observación modificadora

Invariante representación (cuando después implementemos):
  tamaño físico debe coincidir con cantidad elementos lógicos no negativos
```

En parciales de materia algunos sólo esperan tabla **firma**:

| Firma ejemplo | Significado |
|----------------|-------------|
| `crear()` | Devuelve estructura vacía abstracta nueva |
| `esVacio(t)` → bool | Test vacío |
| `insertarFront(t,e)` modificador típicos listas diferentes etc. cada TDA nuevo |

---

## 4. Construcción de TDAs (Pasos prácticos que marca buen libro)

### Paso conceptual

1. **Delimitación del problema** — Qué colección modelo (secuencias, multiset, multiconjuntos con duplicidad reglas).
2. **Operaciones indispensables CRUD-ish personalizadas** — Al menos alta/baja/obtener tamaño algunos cursados sólo modificador/obser.
3. **Precondiciones/Postcondiciones** — Texto muy valorado facultad algunos docentes cuando explícitos (evitar llamadas ilegales `desapilar` vacío).
4. **Invariantes** — Relaciones que siempre se cumplen en representaciones internas (ejemplo “punteros no forman ciclo salvo declarado circular”).
5. **Elección IMPLEMENTACIÓN física después** cuando curso permite (vector/stack propio/arreglos fijos tamaño máximo clase).

---

## 5. Relación formal TDA ←→ Estructura de datos CONCRETA (“realización” “implementación”)

| Aspecto abstracto del TDA | Posibles REALIZACIONES típicas (después cursada siguiente unidades materia mismo curso lista encadenadas etc.) |
|----------------------------|--------------------------------------------------------------------------------------------------------------|
| “Secuencia indexada” | Arreglos fijos tamaño conocido límites; vectores STL que redimensionan amortizado |
| “Conjunto de pares ordenados sin repetición claves” tabla hash / árbol balanceado cursada siguiente semestral |
| Pila FIFO idéntica cola | Arreglos circulares doble punta `vector` STL `deque` |

**Siempre mismo TDA diferentes complejidades físicas.**

---

## 6. Clases C++ ligadas pedagogía TDA (sin profundización herencia excesiva nivel este)

```cpp
// Patrón: interfaz típima + campos ocultados (encaps.)
class Conteo {
public:
    Conteo();       // efecto nueva estructura contador cero inicial
    void incrementar();  // modificador
    int  valor() const;  // observador
    
private:
    int n;           // campo representación física elemento abstracto contador naturales grandes
};
```

**Encapsulamiento**: desde fuera de la clase no se puede hacer `externo.contadorInterno = -999` rompiendo un invariante (por ejemplo que el valor sea no negativo), si ese campo solo se modifica con métodos públicos validados.

---

## 7. ¿Cuándo `.hpp` + `.cpp` en laboratorio cursada paralela?

Archivo declaraciones vs implementaciones:

| Archivo declaración clase `MiTDA.hpp` | Archivo código `MiTDA.cpp` |
|---------------------------------------|------------------------------|
| `class MiTDA { public: …; private …; };` + `#ifndef` guard repetición preprocesador | métodos grandes fuera cuerpo `MiTDA::metodo(...) { … }`

Compilacion línea comandos cursada rápido:

```
g++ main.cpp MiTDA.cpp -o programa
```

---

## 8. Errores frecuentes que restan puntos en respuestas teóricas

- Confundir **TDA lista** física cualquier STL `list` porque **STL list es implementación física especial precisa**.
- Omitir límites (pre/post) llamadas cuando evalúan ingeniería programas grandes.
- No distinguir tiempo operación abstractamente discutida vs **complejidad representación física realizada después**.

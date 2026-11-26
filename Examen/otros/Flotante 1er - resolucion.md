# Resolución - Flotante 1° Parcial (Estructura de Datos)

---

## Ejercicio 1
Dado el elemento "lista encadenada", diseñar el TAD correspondiente (formal -en C++-). Considere 3 operaciones y 3 propiedades/atributos.

Al no utilizar Programación Orientada a Objetos (POO), modelamos el TAD utilizando `struct` para agrupar los datos (propiedades) y declaramos las firmas de las funciones (operaciones) que manipulan esa estructura.

```cpp
// Estructura para el nodo de la lista
struct Nodo {
    int dato;
    Nodo* siguiente;
};

// TAD Lista Encadenada con 3 propiedades/atributos
struct Lista {
    Nodo* cabecera; // Propiedad 1: Puntero al primer elemento de la lista
    int cantidad;   // Propiedad 2: Cantidad actual de elementos en la lista
    Nodo* fin;      // Propiedad 3: Puntero al último elemento (útil para inserciones al final)
};

// 3 Operaciones del TAD (Firmas)
void inicializarLista(Lista& lista);               // Operación 1: Inicializa la lista vacía
void insertarInicio(Lista& lista, int valor);      // Operación 2: Inserta un elemento al principio
bool estaVacia(Lista lista);                       // Operación 3: Retorna si la lista no tiene elementos
```

---

## Ejercicio 2
Dado el arreglo V `[47, 12, 85, 33, 61, 9, 74]`, ordenar sus elementos utilizando el método Shell. Finalizado el ordenamiento mediante búsqueda binaria, encontrar los elementos 74 y 50. Mostrar el paso a paso.

**1. Ordenamiento por Método Shell**
Longitud del arreglo (N) = 7. Se usarán secuencias de saltos (brechas/gaps) de `N/2`, es decir, comenzamos con brecha = 3 y luego brecha = 1.

*   **Paso 1 (Brecha = 3):**
    Dividimos el arreglo en sublistas de elementos separados por 3 posiciones:
    *   Sublista 1 (índices 0, 3, 6): `[47, 33, 74]` $\rightarrow$ se ordena a `[33, 47, 74]`
    *   Sublista 2 (índices 1, 4): `[12, 61]` $\rightarrow$ ya está ordenada, queda `[12, 61]`
    *   Sublista 3 (índices 2, 5): `[85, 9]` $\rightarrow$ se ordena a `[9, 85]`
    *   Arreglo resultante: `[33, 12, 9, 47, 61, 85, 74]`

*   **Paso 2 (Brecha = 1):**
    Se realiza un ordenamiento por inserción clásico en todo el arreglo:
    *   `12` se inserta antes de `33` $\rightarrow$ `[12, 33, 9, 47, 61, 85, 74]`
    *   `9` se inserta al principio $\rightarrow$ `[9, 12, 33, 47, 61, 85, 74]`
    *   `47`, `61` y `85` ya están en orden respecto a sus predecesores.
    *   `74` se intercambia con `85` $\rightarrow$ `[9, 12, 33, 47, 61, 74, 85]`
    *   **Arreglo Ordenado:** `[9, 12, 33, 47, 61, 74, 85]`

**2. Búsqueda Binaria**
Índices del arreglo ordenado: 0 al 6.

*   **Buscar elemento `74`:**
    *   *Iteración 1:* Bajo = 0, Alto = 6. Medio = (0 + 6) / 2 = 3. Valor V[3] = 47. Como 74 > 47, Bajo = 4.
    *   *Iteración 2:* Bajo = 4, Alto = 6. Medio = (4 + 6) / 2 = 5. Valor V[5] = 74. **¡Elemento encontrado en la posición 5!**

*   **Buscar elemento `50`:**
    *   *Iteración 1:* Bajo = 0, Alto = 6. Medio = (0 + 6) / 2 = 3. Valor V[3] = 47. Como 50 > 47, Bajo = 4.
    *   *Iteración 2:* Bajo = 4, Alto = 6. Medio = (4 + 6) / 2 = 5. Valor V[5] = 74. Como 50 < 74, Alto = 4.
    *   *Iteración 3:* Bajo = 4, Alto = 4. Medio = (4 + 4) / 2 = 4. Valor V[4] = 61. Como 50 < 61, Alto = 3.
    *   *Iteración 4:* Bajo = 4, Alto = 3. Como Bajo > Alto, se detiene la búsqueda. **Elemento 50 no encontrado.**

---

## Ejercicio 3
Se tiene un espacio compartido por 2 pilas para almacenar hasta 6 elementos (índices 0 al 5) inicialmente vacío.

**Ejecución paso a paso:**
Convención: La Pila 1 (P1) crece de izquierda a derecha (0 a 5). La Pila 2 (P2) crece de derecha a izquierda (5 a 0).
*Nota: Los espacios vacíos conceptualmente se representan con `-`.*

| Operación | TOPE 1 | TOPE 2 | Estado del Arreglo (Compartido) |
| :--- | :---: | :---: | :--- |
| Estado Inicial | -1 | 6 | `[ -, -, -, -, -, - ]` |
| A. INSERTAR P1 '10' | 0 | 6 | `[ 10, -, -, -, -, - ]` |
| B. INSERTAR P2 '20' | 0 | 5 | `[ 10, -, -, -, -, 20 ]` |
| C. INSERTAR P1 '30' | 1 | 5 | `[ 10, 30, -, -, -, 20 ]` |
| D. ELIMINAR ELEM P1 | 0 | 5 | `[ 10, -, -, -, -, 20 ]` |
| E. INSERTAR P2 '40' | 0 | 4 | `[ 10, -, -, -, 40, 20 ]` |
| F. INSERTAR P2 '50' | 0 | 3 | `[ 10, -, -, 50, 40, 20 ]` |
| G. INSERTAR P2 '60' | 0 | 2 | `[ 10, -, 60, 50, 40, 20 ]` |
| H. INSERTAR P1 '70' | 1 | 2 | `[ 10, 70, 60, 50, 40, 20 ]` |
| I. ELIMINAR ELEM P2 | 1 | 3 | `[ 10, 70, -, 50, 40, 20 ]` |

**i. ¿Con cuántos elementos quedó P1 y P2? ¿Cuál es el valor de tope de P1 y P2?**
*   **Pila 1:** Quedó con **2 elementos**. El valor de TOPE1 es **1**.
*   **Pila 2:** Quedó con **3 elementos**. El valor de TOPE2 es **3**.

**ii. ¿Hubo algún caso de error? Si ocurrió, indíquelo y explíquelo.**
*   **No hubo ningún error.** Ni de desbordamiento (*overflow*) ni de subdesbordamiento (*underflow*). 
*   En la operación `H (INSERTAR P1 '70')`, el arreglo alcanzó su máxima capacidad (TOPE1 + 1 == TOPE2), pero como había justo un espacio libre (índice 1), la inserción se pudo realizar con éxito y completó los 6 lugares. Las eliminaciones también se hicieron sobre pilas que tenían elementos.

---

## Ejercicio 4
Módulo recursivo SumaDigitos.

**a. Escribir el módulo en C++**
```cpp
int SumaDigitos(int n) {
    if (n < 10) {
        return n; // Paso base
    } else {
        return (n % 10) + SumaDigitos(n / 10); // Paso recursivo
    }
}
```

**b. Identificar y definir el paso base y paso recursivo**
*   **Paso Base:** Ocurre cuando la condición del problema es trivial y se resuelve sin recursión. En este caso, cuando `n < 10` (el número tiene un solo dígito), la suma de sus dígitos es el mismo número `n`.
*   **Paso Recursivo:** Ocurre cuando el problema se divide en una parte que se resuelve inmediatamente y otra parte que requiere una llamada recursiva a un subproblema más pequeño. En este caso, se extrae el último dígito (`n % 10`) y se suma al resultado de la llamada recursiva que procesa el resto del número (`n / 10`).

**c. Mostrar las llamadas (recursivas y no) para SumaDigitos(8918)**
1.  `SumaDigitos(8918)` devuelve `8 + SumaDigitos(891)`
2.  `SumaDigitos(891)` devuelve `1 + SumaDigitos(89)`
3.  `SumaDigitos(89)` devuelve `9 + SumaDigitos(8)`
4.  `SumaDigitos(8)` devuelve `8` (Paso base, no recursiva)

Reconstruyendo los retornos:
*   `9 + 8 = 17`
*   `1 + 17 = 18`
*   `8 + 18 = 26`
El resultado final es **26**.

---

## Ejercicio 5
Programa en C++ que determina si una palabra es un isograma, sin usar POO ni `std::string`. Se recorre un arreglo de caracteres (char array) insertando en una lista enlazada simple, manejada con estructuras (struct) y punteros.

```cpp
#include <iostream>

// Estructura de la lista enlazada simple
struct Nodo {
    char letra;
    Nodo* siguiente;
};

// Función para insertar un nodo al principio de la lista
void insertarPrincipio(Nodo*& cabecera, char caracter) {
    Nodo* nuevoNodo = new Nodo;
    nuevoNodo->letra = caracter;
    nuevoNodo->siguiente = cabecera;
    cabecera = nuevoNodo;
}

// Función para buscar si una letra ya existe en la lista
bool existeEnLista(Nodo* cabecera, char caracter) {
    Nodo* actual = cabecera;
    while (actual != nullptr) {
        if (actual->letra == caracter) {
            return true;
        }
        actual = actual->siguiente;
    }
    return false;
}

// Función para mostrar la lista de izquierda a derecha y eliminar nodos
void mostrarYEliminar(Nodo*& cabecera) {
    Nodo* actual = cabecera;
    while (actual != nullptr) {
        Nodo* aBorrar = actual;
        std::cout << actual->letra << " "; // Muestra la letra
        actual = actual->siguiente;        // Avanza al siguiente
        delete aBorrar;                    // Libera la memoria del nodo anterior
    }
    cabecera = nullptr;
    std::cout << std::endl;
}

int main() {
    // Declaración del arreglo de caracteres (sin usar la clase string)
    char palabra[100];
    
    std::cout << "Ingrese una palabra a evaluar: ";
    std::cin >> palabra;

    Nodo* cabecera = nullptr; // Inicializar la lista vacia
    bool esIsograma = true;

    // Recorrer la palabra caracter por caracter usando arreglo
    for (int i = 0; palabra[i] != '\0'; i++) {
        char caracter = palabra[i];
        
        // Si la letra ya está en la lista, se encontró un duplicado
        if (existeEnLista(cabecera, caracter)) {
            std::cout << "¡Se encontro un duplicado! La palabra no es un isograma." << std::endl;
            esIsograma = false;
            break; // No es necesario seguir evaluando
        } else {
            // Si no existe, se inserta al principio de la lista
            insertarPrincipio(cabecera, caracter);
        }
    }

    if (esIsograma) {
        std::cout << "La palabra ingresada es un isograma." << std::endl;
    }

    std::cout << "Lista resultante (al reves de la entrada original si es isograma):" << std::endl;
    // Mostrar la lista e ir eliminando sus nodos
    mostrarYEliminar(cabecera);

    return 0;
}
```

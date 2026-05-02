# Resolucion Parcial

## Reglas respetadas

- Sin `class` (solo `struct` y funciones).
- Sin `#include <vector>`, `#include <sstream>`, `#include <stack>`.

---

## 1) Memoria ocupada por estructuras

Definiciones del enunciado:

```cpp
struct stDireccion {
    char Calle[30];
    unsigned short int Nro;
    unsigned short int Piso;
    char Dpto;
    char CodigoPostal[4];
    char Localidad[35];
};

struct stPersona {
    char Nombre[26], Apellido[26];
    float sBasico;
    unsigned char Edad;
    stDireccion Domicilio;
};
```

### a) `stDireccion miDom;`

- Suma de campos: `30 + 2 + 2 + 1 + 4 + 35 = 74` bytes.
- Alineacion maxima esperable: 2 bytes (por `unsigned short int`).
- `74` ya es multiplo de 2.

**Resultado:** `74 bytes`.

### b) `stPersona Empleado[15];`

- `Nombre + Apellido = 26 + 26 = 52`
- `sBasico` (float): `+4` => 56
- `Edad`: `+1` => 57
- Relleno de alineacion para `Domicilio` (2 bytes): `+1` => 58
- `Domicilio`: `+74` => 132
- Alineacion total por `float` (4 bytes): 132 ya multiplo de 4.

Tamano de `stPersona`: `132 bytes`.

Tamano de `Empleado[15]`: `132 * 15 = 1980 bytes`.

**Resultado:** `1980 bytes`.

> Nota: el resultado puede variar en compiladores/arquitecturas distintas por reglas de padding.

---

## 2) Shell sort y busqueda binaria

Arreglo dado:

`[12, 41, 29, 99, 75, 81, 23, 64]`

### Ordenamiento ascendente (Shell)

- **Gap = 4**  
  Estado: `[12, 41, 23, 64, 75, 81, 29, 99]`

- **Gap = 2**  
  Estado: `[12, 41, 23, 64, 29, 81, 75, 99]`

- **Gap = 1** (insercion final)  
  Estado final ordenado: `[12, 23, 29, 41, 64, 75, 81, 99]`

### Busqueda binaria

Sobre el arreglo ordenado:

- Buscar `75`:
  - medio=3 -> 41 (menor), buscar derecha
  - medio=5 -> 75 (encontrado)
  - **Posicion (indice): 5**

- Buscar `28`:
  - medio=3 -> 41 (mayor), buscar izquierda
  - medio=1 -> 23 (menor), buscar derecha
  - medio=2 -> 29 (mayor), termina intervalo
  - **No encontrado**

---

## 3) Infija a postfija

Expresion infija:

`4 * (x - y)^2 - 3/x^5`

Expresion postfija equivalente:

`4 x y - 2 ^ * 3 x 5 ^ / -`

---

## 4) Suma recursiva de vector

### a) Caso base y caso recursivo

```cpp
int sumaRec(const int v[], int n) {
    if (n == 0) return 0;           // caso base
    return v[n - 1] + sumaRec(v, n - 1); // caso recursivo
}
```

### b) Llamadas para arreglo `[5, 9, 8, 13, 17]`

Llamadas:

- `sumaRec(v,5) = 17 + sumaRec(v,4)`
- `sumaRec(v,4) = 13 + sumaRec(v,3)`
- `sumaRec(v,3) = 8 + sumaRec(v,2)`
- `sumaRec(v,2) = 9 + sumaRec(v,1)`
- `sumaRec(v,1) = 5 + sumaRec(v,0)`
- `sumaRec(v,0) = 0`

Retornos:

- `sumaRec(v,1) = 5`
- `sumaRec(v,2) = 14`
- `sumaRec(v,3) = 22`
- `sumaRec(v,4) = 35`
- `sumaRec(v,5) = 52`

**Resultado:** `52`.

---

## 5) Programa pedido (codificacion de palabra)

Implementado en `Parcial/main.cpp`.

Incluye:

- Menu con opciones:
  - Cargar palabra y almacenar en estructuras
  - Codificar y mostrar
  - Mostrar estructuras (pila y lista)
  - Salir
- Validaciones:
  - Longitud entre 5 y 25
  - Solo letras
  - Carga una sola vez
- Estructuras vaciadas al codificar.


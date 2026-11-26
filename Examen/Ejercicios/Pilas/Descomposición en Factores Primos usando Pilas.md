# Descomposición en Factores Primos usando Pilas

> **Lenguaje:** C++ | **Puntaje total:** 45%

Considere el **Teorema Fundamental de la Aritmética**, el cual establece que todo número entero mayor que 1 puede expresarse de forma única como un producto de números primos.

### Ejemplos:
- $28 = 2 \times 2 \times 7$
- $60 = 2 \times 2 \times 3 \times 5$
- $13 = 13$ *(ya es primo)*

---

### Consigna

Desarrollar un programa que muestre los factores primos de un número $N$ en orden inverso al de su obtención (de mayor a menor), aplicando el siguiente procedimiento mediante programación modular:

1. **Solicitar $N$:** Valor entero positivo mayor a 1.
2. **Generar los factores primos de $N$:** Utilizando un ciclo, divida $N$ por el menor divisor primo posible reiteradas veces hasta que $N$ sea 1. Cada factor primo encontrado debe apilarse en una pila de tipo `int`.
3. **Mostrar la descomposición matemática:** La función debe desapilar los elementos uno a uno y mostrarlos en pantalla separados por un signo `"x"` (ejemplo de salida esperada para $N=60$: `5 x 3 x 2 x 2`).

> **Nota:** La pila debe ser implementada de forma **estática** con capacidad fija (por ejemplo, `MaxPila = 8`).

#### ⚠️ Caso de Prueba: Desbordamiento de Pila (Stack Overflow)
Al utilizar una estructura estática con tamaño finito ($MaxPila = 8$), existe un límite en la cantidad de factores primos que se pueden almacenar:

- **Entrada:** $N = 512$
- **Descomposición teórica:** $512 = 2^9 = 2 \times 2 \times 2 \times 2 \times 2 \times 2 \times 2 \times 2 \times 2$ (9 factores primos).
- **Comportamiento / Colapso:** 
  1. Se apilan los primeros 8 doses llenando la pila (`p.tope == 7`).
  2. Al intentar apilar el 9° factor ($2$), la condición `PilaLlena(p)` impide su inserción (o desborda la memoria si no se valida).
  3. **Resultado erróneo:** Al desapilar, solo se recuperan 8 factores ($2^8 = 256$), perdiendo información y mostrando una descomposición matemática incorrecta: `2 x 2 x 2 x 2 x 2 x 2 x 2 x 2` ($256 \neq 512$).

---

### Criterios de Evaluación

| Criterio | Puntaje |
| :--- | :---: |
| Ingreso y control de $N$ | 5 pts |
| Cálculo de factores y apilado | 15 pts |
| Desapilado y formato visual del producto | 15 pts |
| Comentarios (documentación interna) | 5 pts |
| TDA Pila (inclusión, modificación) | 5 pts |
| **Total** | **45 pts** |
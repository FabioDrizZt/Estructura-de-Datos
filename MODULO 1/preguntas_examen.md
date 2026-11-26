# Guía Exhaustiva de Preparación para Examen: Unidad 1 (Tipos de Datos Fundamentales, Búsqueda y Ordenamiento)

## Parte I: Preguntas Teóricas Conceptuales
1. ¿Cuál es la diferencia principal entre el almacenamiento de un arreglo y un registro (Struct) en memoria principal en términos de homogeneidad de los datos?
2. Compare las ventajas y desventajas de utilizar arreglos paralelos versus un arreglo de registros. ¿En qué escenario es más conveniente el segundo enfoque?
3. Diferencie conceptualmente entre el "Ordenamiento Físico" y el "Ordenamiento Lógico" (o por índices) de los datos.
4. ¿En qué consiste un método de "Búsqueda Interna" y por qué se diferencia de los métodos de búsqueda en archivos (búsqueda externa)?
5. Explique detalladamente el funcionamiento del algoritmo de Búsqueda Binaria. ¿Cuál es el requisito indispensable que deben cumplir los datos antes de poder aplicarlo?
6. Compare los algoritmos de ordenamiento Burbuja (Bubble Sort) y Selección (Selection Sort). ¿Cuál suele realizar menos intercambios en memoria y por qué?
7. Describa cómo funciona el algoritmo de ordenamiento por Inserción (Insertion Sort) y en qué casos resulta altamente eficiente.
8. Analice la complejidad computacional en el peor y en el mejor caso para la Búsqueda Secuencial frente a la Búsqueda Binaria.

## Parte II: Verdadero o Falso (Justifique su respuesta)
1. **( )** Un registro (Struct) en C++ siempre ocupa en memoria exactamente la suma del tamaño en bytes de cada uno de sus campos, sin excepciones.
2. **( )** El algoritmo de búsqueda binaria tiene una complejidad de $O(\log n)$ en todos los casos, incluyendo el mejor caso posible.
3. **( )** El algoritmo de ordenamiento Burbuja es un algoritmo "estable" (preserva el orden relativo de elementos con claves iguales).
4. **( )** Para un arreglo que ya se encuentra ordenado casi en su totalidad, el método de Inserción es más rápido que el de Selección.
5. **( )** Los métodos de ordenamiento interno requieren que todos los datos a ordenar quepan simultáneamente en la memoria RAM.

## Parte III: Ejercicios Prácticos de Programación
**Ejercicio 1: Búsqueda y Structs**
Defina un registro `Empleado` con los campos `id_empleado` (entero), `nombre` (cadena), y `sueldo` (float). Escriba una función de búsqueda binaria recursiva que, dado un arreglo de `Empleado` (ya ordenado por `id_empleado`), busque a un empleado por su ID. La función debe retornar el `sueldo` del empleado si lo encuentra, o -1 en caso de no existir.

**Ejercicio 2: TDA Conjunto Acotado con Arreglos**
Implemente (sólo usando arreglos estáticos y structs) una estructura de datos para gestionar un Conjunto (Set) de números enteros de tamaño máximo 100.
Debe proporcionar funciones para:
- `insertar`: añade un elemento asegurando que no haya duplicados (si existe, retorna false).
- `pertenece`: verifica si un elemento está en el conjunto usando búsqueda secuencial.
- `diferencia`: dados dos conjuntos $A$ y $B$, retorna un nuevo conjunto con los elementos que están en $A$ pero no en $B$.

**Ejercicio 3: Modificación del Ordenamiento por Selección**
Modifique el algoritmo estándar de Ordenamiento por Selección para que en cada iteración del bucle externo encuentre simultáneamente tanto el elemento mínimo como el máximo del subarreglo restante, y los coloque en sus posiciones correctas (al principio y al final respectivamente). ¿Cómo afecta esto a la cantidad total de comparaciones requeridas?

## Parte IV: Análisis de Código y Complejidad
Suponga que debe procesar las calificaciones de 50,000 alumnos para generar un ranking, y los registros se ingresan a la memoria en un orden completamente aleatorio.
a) Si utiliza el método de la Burbuja, ¿cuántas comparaciones aproximadas se realizarán? 
b) Justifique si existe alguna optimización temprana en Burbuja (como la bandera de intercambio) que pueda mejorar drásticamente este escenario específico.
c) ¿Sería más adecuado utilizar Insertion Sort para este caso? Fundamente.

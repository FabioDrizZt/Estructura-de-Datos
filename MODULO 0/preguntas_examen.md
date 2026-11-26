# Guía Exhaustiva de Preparación para Examen: Módulo 0 (Conceptos Previos y Lenguaje C++)

## Parte I: Preguntas Teóricas Conceptuales
1. Diferencie conceptualmente y en términos de manejo de memoria el "paso por valor" y el "paso por referencia" al invocar una función en C++.
2. ¿Qué es un puntero en C++? Explique el uso y significado del operador de dirección (`&`) y del operador de indirección (`*`).
3. Describa la diferencia entre la memoria estática (asignada en tiempo de compilación o en el Stack) y la memoria dinámica (asignada en el Heap).
4. ¿Qué ocurre a nivel de memoria cuando se utiliza el operador `new` y por qué es obligatorio utilizar el operador `delete` posteriormente? ¿Qué es una "fuga de memoria" (memory leak)?
5. Explique el concepto de "aritmética de punteros". Si `p` es un puntero a un entero (`int`), ¿a qué dirección de memoria apunta `p+1` respecto a `p`?
6. ¿Cuál es la relación intrínseca entre los arreglos estáticos en C++ y los punteros?
7. Defina qué es un tipo de dato estructurado (Struct) y cómo permite modelar entidades del mundo real.
8. ¿Cómo se accede a los miembros de una estructura si se tiene una variable de tipo `struct`, y cómo se accede si se tiene un puntero a esa estructura (operador `->`)?

## Parte II: Verdadero o Falso (Justifique su respuesta)
1. **( )** Un puntero siempre ocupa la misma cantidad de memoria (bytes) independientemente del tipo de dato al que apunte.
2. **( )** Al declarar `int arr[5];`, el nombre de la variable `arr` es estrictamente equivalente a un puntero constante al primer elemento del arreglo.
3. **( )** Es posible pasar un arreglo completo a una función por valor, generando una copia exacta en memoria de todos sus elementos.
4. **( )** Si declaro un puntero pero no lo inicializo, apuntará automáticamente a `NULL` o `nullptr`.
5. **( )** Una función en C++ puede retornar un puntero a una variable local declarada dentro de dicha función de manera segura.

## Parte III: Ejercicios Prácticos de Programación
**Ejercicio 1: Punteros y Permutaciones**
Implemente una función en C++ llamada `intercambiar_tres` que reciba tres punteros a enteros (`a`, `b`, `c`). La función debe desplazar los valores de forma cíclica de modo que:
- El valor original de `a` pase a `b`
- El valor original de `b` pase a `c`
- El valor original de `c` pase a `a`

**Ejercicio 2: Gestión de Memoria Dinámica**
Escriba una función `crearArregloInverso` que reciba como parámetro un arreglo estático de enteros y su tamaño `N`. La función debe reservar memoria dinámica para un nuevo arreglo, copiar los elementos del arreglo original en orden inverso al nuevo arreglo dinámico, y devolver el puntero a este nuevo arreglo. Provea también un ejemplo del `main` que invoque esta función e imprima el resultado, asegurándose de liberar la memoria adecuadamente.

**Ejercicio 3: Punteros a Structs**
Defina un `struct Estudiante` con atributos `legajo` (entero) y `promedio` (float). 
Escriba una función que reciba un arreglo de punteros a `Estudiante` y el tamaño del arreglo. La función debe retornar el puntero al `Estudiante` que posea el mayor promedio.

## Parte IV: Análisis de Código y Complejidad
Observe el siguiente código en C++:
```cpp
void procesar_datos(int* arreglo, int n) {
    for(int i = 0; i < n; i++) {
        for(int j = i; j < n; j++) {
            if(*(arreglo + i) > *(arreglo + j)) {
                int temp = *(arreglo + i);
                *(arreglo + i) = *(arreglo + j);
                *(arreglo + j) = temp;
            }
        }
    }
}
```
a) ¿Qué algoritmo clásico se está implementando?
b) ¿Cuál es la complejidad temporal (Big-O) de este algoritmo?
c) ¿Qué ventaja y/o desventaja presenta la notación de aritmética de punteros utilizada frente al acceso tradicional con índices (ej. `arreglo[i]`)?

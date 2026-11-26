# Guía Exhaustiva de Preparación para Examen: Unidad 4 (Estructuras Lineales: Pilas y Recursividad)

## Parte I: Preguntas Teóricas Conceptuales
1. Describa la política de acceso y almacenamiento de una Pila (Stack). ¿Por qué se le llama estructura LIFO?
2. Enumere y describa brevemente las operaciones fundamentales (primitivas) de un Tipo de Dato Abstracto Pila.
3. Defina el concepto de Recursividad. ¿Cuáles son los dos componentes matemáticos y lógicos esenciales que toda función recursiva bien definida debe poseer?
4. Explique el funcionamiento de la "Pila de Llamadas" (Call Stack) que utilizan los lenguajes de programación. ¿Cómo se relaciona conceptualmente con el TDA Pila?
5. ¿Qué es el "Stack Overflow" y por qué ocurre típicamente al programar algoritmos recursivos defectuosos?
6. Compare la recursividad con la iteración. ¿Existen problemas que sólo pueden resolverse con recursividad y no con iteración (justifique en base a la teoría de computación básica y pilas explícitas)?
7. ¿Qué es la "Recursividad de Cola" (Tail Recursion) y por qué algunos compiladores logran optimizarla a un ciclo iterativo eficiente?
8. Mencione al menos dos aplicaciones clásicas del uso de pilas en la informática (además de la pila de llamadas del sistema).

## Parte II: Verdadero o Falso (Justifique su respuesta)
1. **( )** En una implementación dinámica de Pila mediante una Lista Simplemente Enlazada, el tope (top) debe ubicarse obligatoriamente en el último nodo (final) de la lista para asegurar eficiencia $O(1)$.
2. **( )** Toda función recursiva puede ser reescrita de manera iterativa utilizando una estructura auxiliar de tipo Pila.
3. **( )** La complejidad espacial (uso de memoria extra) de un algoritmo iterativo para calcular Fibonacci es mucho menor que la de su versión recursiva ingenua.
4. **( )** El proceso de evaluar una expresión aritmética en notación posfija (Polaca Inversa) se implementa de manera muy natural utilizando una estructura tipo Cola (FIFO).
5. **( )** Si realizamos las operaciones: `apilar(1), apilar(2), desapilar(), apilar(3), desapilar(), desapilar()`, el orden de los elementos desapilados es 2, 3, 1.

## Parte III: Ejercicios Prácticos de Programación
**Ejercicio 1: Balanceo de Paréntesis y Llaves**
Utilizando un `TDA Pila` (asuma que ya está implementado), escriba una función `esBalanceada(string expresion)` que verifique si los caracteres `(`, `)`, `{`, `}`, `[`, `]` están correctamente anidados y cerrados en una cadena de texto matemática. Retorna `true` si es correcta, `false` en caso contrario.

**Ejercicio 2: Pila con Mínimo en O(1)**
Implemente una clase `PilaMinima` que soporte las operaciones estándar `apilar` y `desapilar`, pero que además incluya una operación `obtenerMinimo()` que retorne el elemento más pequeño almacenado en la pila en un tiempo constante $O(1)$. *(Pista: Considere utilizar espacio extra, como una segunda pila paralela).*

**Ejercicio 3: Problemas Recursivos Clásicos**
Escriba implementaciones puramente recursivas para los siguientes problemas:
a) `bool esPalindromo(string str, int inicio, int fin)`: Verifica si una palabra es un palíndromo.
b) `int sumarDigitos(int n)`: Retorna la suma de los dígitos de un número entero (ej: 145 -> 10).
c) `void torreHanoi(int n, char origen, char destino, char auxiliar)`: Imprime los pasos para mover $N$ discos según las reglas del juego de Torres de Hanoi.

## Parte IV: Análisis de Código y Seguimiento
Realice la prueba de escritorio (seguimiento) de la siguiente función recursiva para `misterio(4)`. ¿Qué valor retorna y qué hace esta función conceptualmente?
```cpp
int misterio(int n) {
    if (n == 0 || n == 1) return 1;
    return misterio(n - 1) + misterio(n - 2);
}
```
¿Cuál es la complejidad temporal de esta implementación específica?

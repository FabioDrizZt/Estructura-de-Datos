# Guía Exhaustiva de Preparación para Examen: Unidad 5 (Estructuras Lineales: Colas)

## Parte I: Preguntas Teóricas Conceptuales
1. Describa la política de acceso de una Cola (Queue) y explique su denominación FIFO.
2. Mencione las operaciones básicas (primitivas) de un TDA Cola y describa brevemente qué hace cada una.
3. En una Cola implementada estáticamente con un arreglo lineal estándar, surge un problema grave conocido como "Falsa saturación" o "Migración de datos". Explique detalladamente en qué consiste y por qué ocurre.
4. ¿Cómo soluciona la "Cola Circular" (Ring Buffer) el problema de la falsa saturación? Explique la lógica matemática (uso del operador módulo `%`) que rige el movimiento de sus punteros `frente` y `fin`.
5. Diferencie entre una Cola de Prioridades y una Cola estándar. ¿Cómo se ve alterado el comportamiento de la operación `desencolar` en una Cola de Prioridades?
6. ¿Qué es una "Bicola" (Double-ended queue o Deque)? Mencione sus posibles variaciones restrictivas (bicolas con entrada o salida restringida).
7. Proporcione tres ejemplos de la vida real (en sistemas informáticos) donde el uso de una Cola sea la solución más natural.
8. Si se implementa una Cola dinámicamente usando una Lista Simplemente Enlazada, ¿dónde debería ubicarse el puntero `frente` (inicio o fin de la lista) y dónde el puntero `fin` para que ambas operaciones (`encolar` y `desencolar`) sean $O(1)$?

## Parte II: Verdadero o Falso (Justifique su respuesta)
1. **( )** En una Cola Circular de tamaño estático $N$, la condición `(fin + 1) % N == frente` se utiliza típicamente para detectar si la cola está vacía.
2. **( )** La implementación de una Cola de Prioridades mediante un arreglo desordenado hace que la operación `encolar` sea $O(1)$ pero la operación `desencolar` sea $O(n)$.
3. **( )** Si utilizamos una Cola estándar e ingresamos los números del 1 al 10 en orden, siempre los extraeremos en el orden inverso (del 10 al 1).
4. **( )** Una Deque (Bicola) puede ser utilizada perfectamente para simular tanto el comportamiento estricto de una Pila como el de una Cola estándar.
5. **( )** Es imposible implementar una Cola utilizando internamente dos Pilas.

## Parte III: Ejercicios Prácticos de Programación
**Ejercicio 1: Sobrescritura Segura en Cola Circular (Ring-Buffer)**
Implemente una Cola Estática Circular de tamaño máximo `N`.
*Particularidad:* Modifique la función `encolar(elemento)`. Si la cola está llena, en lugar de retornar error o rechazar el elemento, el sistema debe sobrescribir el elemento más antiguo (el que está en la posición del `frente`), y avanzar el apuntador del `frente` automáticamente para "olvidarlo", insertando el nuevo elemento en la posición del `fin`.

**Ejercicio 2: Cola Mediante Pilas**
Implemente un `TDA Cola` que utilice internamente dos objetos `Pila` (Pila A y Pila B) para simular el comportamiento FIFO. Escriba los métodos `encolar` y `desencolar` manejando el trasvase de elementos entre las pilas según sea necesario.

**Ejercicio 3: Cola de Prioridades con Estructuras Dinámicas**
Diseñe un `TDA Cola de Prioridades` utilizando una Lista Simplemente Enlazada. Cada nodo debe contener un `valor` y una `prioridad` (entero, donde 1 es la prioridad más alta). 
Implemente el método `encolarConPrioridad(int valor, int prioridad)` que inserte el nodo en la posición correcta de la lista para mantenerla ordenada por prioridad descendente. El método `desencolar()` simplemente extraerá siempre el primer nodo.

## Parte IV: Análisis de Casos de Uso
En un sistema operativo multitarea, existe un "Planificador" (Scheduler) encargado de asignar tiempo de CPU a los distintos procesos (programas). 
a) Si se usa un algoritmo Round-Robin (donde cada proceso recibe un "cuanto" de tiempo y si no termina vuelve a formarse), ¿qué tipo de Cola es la más apropiada y por qué?
b) Si el sistema operativo soporta procesos del sistema (críticos) y procesos de usuario, ¿qué variante de Cola utilizaría para garantizar que los procesos críticos se ejecuten antes?

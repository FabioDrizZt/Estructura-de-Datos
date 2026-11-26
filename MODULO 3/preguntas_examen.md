# Guía Exhaustiva de Preparación para Examen: Unidad 3 (Estructuras Lineales: Listas Encadenadas)

## Parte I: Preguntas Teóricas Conceptuales
1. ¿Cuál es la principal motivación para utilizar estructuras enlazadas dinámicamente frente a la clásica representación secuencial (arreglos)?
2. Explique en detalle el concepto de "Nodo" en el contexto de una lista encadenada. ¿Qué información mínima indispensable debe contener?
3. Compare los costos asintóticos (Big-O) de insertar un elemento en la primera posición de un arreglo y en la primera posición de una lista simplemente enlazada.
4. ¿Cómo se sabe, algorítmicamente, que se ha llegado al final de una lista simplemente enlazada?
5. Describa las ventajas y desventajas en términos de operaciones y uso de memoria de una "Lista Doblemente Enlazada" respecto a una "Lista Simplemente Enlazada".
6. ¿Qué es una Lista Circular y en qué tipo de problemas reales o algoritmos de sistemas operativos (ej. planificación) resulta una estructura ideal?
7. ¿Qué sucede si, al eliminar un nodo intermedio de una lista enlazada, se omite el paso de liberar la memoria (usando `delete`)?
8. En el contexto de inserción o eliminación, ¿por qué los casos límite (operar sobre el primer o el último nodo) suelen requerir lógica condicional adicional en la implementación clásica?

## Parte II: Verdadero o Falso (Justifique su respuesta)
1. **( )** Acceder al i-ésimo elemento de una lista simplemente enlazada tiene una complejidad temporal de $O(1)$ gracias a la aritmética de punteros.
2. **( )** En una lista circular simplemente enlazada, el puntero "siguiente" del último nodo apunta siempre a NULL.
3. **( )** Para recorrer una lista doblemente enlazada de atrás hacia adelante, es estrictamente necesario conocer la cantidad total de elementos previamente.
4. **( )** La inserción al final de una lista simplemente enlazada siempre toma tiempo $O(n)$, a menos que se mantenga un puntero explícito al último nodo.
5. **( )** El uso de memoria dinámica en listas enlazadas garantiza que los nodos se ubiquen en direcciones contiguas en la memoria RAM, maximizando el uso de la caché del procesador.

## Parte III: Ejercicios Prácticos de Programación
**Ejercicio 1: Inserción Ordenada y Eliminación en Lista Simple**
Dada la implementación básica de una `ListaSimple` de números enteros:
- Implemente un método `insertarOrdenado(int valor)` que ubique el nodo en la posición correcta para mantener la lista ascendente.
- Implemente un método `eliminarRepetidos()` que recorra una lista (asuma que está ordenada) y borre cualquier nodo cuyo valor sea igual al de su predecesor, liberando la memoria.

**Ejercicio 2: Inversión de Lista (In-place)**
Escriba un método iterativo para una Lista Simplemente Enlazada llamado `invertir()`. Este método debe invertir el orden de todos los nodos de la lista sin crear nodos nuevos ni usar estructuras auxiliares (sólo manipulando los punteros `siguiente` de los nodos existentes).

**Ejercicio 3: Fusión (Merge) de Listas Dobles**
Implemente una función que reciba dos Listas Doblemente Enlazadas, $L_1$ y $L_2$, ambas ordenadas ascendentemente. La función debe retornar una nueva Lista Doblemente Enlazada que contenga todos los elementos de $L_1$ y $L_2$, también ordenada. No debe utilizar algoritmos de ordenamiento, aproveche que las listas ya están ordenadas (como en el paso de mezcla de MergeSort).

## Parte IV: Análisis de Código y Complejidad
Considere el problema clásico de detectar un ciclo en una lista encadenada (cuando un nodo apunta a otro nodo anterior en lugar de a NULL). 
a) Explique cómo podría resolver este problema utilizando el "Algoritmo de la liebre y la tortuga" (Floyd's Cycle-Finding Algorithm).
b) ¿Cuál es la complejidad temporal y espacial de esta solución?

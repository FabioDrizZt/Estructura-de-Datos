# Guía Exhaustiva de Preparación para Examen: Unidad 6 (Estructuras No Lineales: Grafos)

## Parte I: Preguntas Teóricas Conceptuales
1. Defina qué es un Grafo y diferencie un Grafo Dirigido (Dígrafo) de un Grafo No Dirigido.
2. Explique qué es un "Grafo Ponderado" (o etiquetado) y proporcione un ejemplo del mundo real donde los pesos en las aristas sean fundamentales (ej. mapas y rutas).
3. Compare exhaustivamente las representaciones de grafos mediante "Matriz de Adyacencia" y "Lista de Adyacencia". ¿En qué situaciones (en función de la densidad de aristas) conviene más usar una u otra considerando el uso de memoria y tiempo de búsqueda?
4. Defina los conceptos de: Grado de un nodo (entrada y salida), Camino, Ciclo y Grafo Conexo.
5. Describa detalladamente el algoritmo de Recorrido en Anchura (BFS). ¿Qué estructura de datos auxiliar lineal requiere para su funcionamiento y para qué se usa comúnmente?
6. Describa detalladamente el algoritmo de Recorrido en Profundidad (DFS). ¿Qué estructura de datos auxiliar (explícita o implícita) requiere para su funcionamiento?
7. ¿Qué es un Árbol Abarcador de Costo Mínimo (AACM / MST)? Mencione brevemente el propósito de algoritmos como Prim o Kruskal.
8. Mencione en qué consiste el problema del "Camino Más Corto" y nombre el algoritmo clásico diseñado por Edsger Dijkstra para resolverlo en grafos con pesos no negativos.

## Parte II: Verdadero o Falso (Justifique su respuesta)
1. **( )** Un Árbol es, por definición matemática, un Grafo Conexo y sin ciclos (acíclico).
2. **( )** La Matriz de Adyacencia de un Grafo No Dirigido es siempre simétrica respecto a su diagonal principal.
3. **( )** El recorrido DFS es óptimo y garantiza encontrar el camino más corto (con menos aristas) entre dos nodos en un grafo no ponderado.
4. **( )** Un grafo completo de $V$ vértices posee exactamente $V-1$ aristas.
5. **( )** Si un grafo dirigido contiene un ciclo, es imposible realizar sobre él un Ordenamiento Topológico.

## Parte III: Ejercicios Prácticos de Programación
**Ejercicio 1: Analizador de Influencias (Red Social)**
Implemente un Grafo Dirigido con Matriz de Adyacencia para representar usuarios (nodos numerados del 0 al $N-1$) y "a quién siguen" (aristas).
Añada un método `obtenerInfluencers(int umbral)` que retorne o imprima todos los nodos que tienen un grado de entrada (seguidores) mayor a `umbral`, y un grado de salida (a cuántos siguen) igual a cero.

**Ejercicio 2: Grafo Bipartito / Coloreo con BFS**
Dado un Grafo No Dirigido implementado con Lista de Adyacencia, escriba una función que utilice el recorrido BFS para intentar "colorear" el grafo con dos colores (ej. 1 y 2). Si al colorear descubre que dos nodos adyacentes tienen el mismo color, la función debe retornar `false` (el grafo no es bipartito). Si logra colorear todo exitosamente, retorna `true`.

**Ejercicio 3: Matriz a Lista de Adyacencia**
Escriba un fragmento de código (o función) que reciba un Grafo implementado mediante una Matriz de Adyacencia $M$ de tamaño $N \times N$, y construya a partir de ella un nuevo Grafo equivalente pero utilizando internamente un arreglo de Listas Simplemente Enlazadas (Lista de Adyacencia).

## Parte IV: Análisis de Algoritmos
Analice la complejidad temporal de encontrar todas las aristas adyacentes a un nodo específico $V$ en:
a) Una representación mediante Matriz de Adyacencia ($V \times V$).
b) Una representación mediante Lista de Adyacencia (donde $E$ es el número total de aristas y $V$ el número de vértices).
¿Cuál es la justificación matemática de esta diferencia?

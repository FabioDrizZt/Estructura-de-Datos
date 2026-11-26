# Guía Exhaustiva de Preparación para Examen: Unidad 7 (Estructuras No Lineales: Árboles)

## Parte I: Preguntas Teóricas Conceptuales
1. Defina la estructura de un Árbol desde el punto de vista matemático y en ciencias de la computación. Describa qué es la raíz, un nodo interno y un nodo hoja.
2. ¿Qué es la "altura" o "profundidad" de un árbol y cómo afecta directamente al rendimiento de las operaciones sobre el mismo?
3. Defina las características de un Árbol Binario (AB). ¿Cuál es la diferencia entre un Árbol Binario Completo y un Árbol Binario Lleno?
4. Un Árbol Binario de Búsqueda (ABB) impone una restricción de orden sobre sus nodos. Explique dicha regla.
5. ¿Cuál es el peor caso posible al insertar una secuencia de datos en un ABB estándar (no balanceado) y a qué estructura lineal degenera? ¿Cuál es la complejidad temporal de búsqueda en este caso?
6. Explique brevemente cómo un Árbol AVL soluciona el problema de degeneración de un ABB. ¿Qué es el "Factor de Equilibrio" y qué papel juegan las rotaciones simples y dobles?
7. Los árboles B (B-Trees) son frecuentemente utilizados en sistemas de bases de datos y sistemas de archivos. ¿Por qué un árbol B es superior a un ABB o un AVL cuando los datos se almacenan en disco rígido?
8. Describa cómo funcionan y en qué orden procesan los nodos los tres recorridos en profundidad clásicos (Preorden, Inorden, Postorden).

## Parte II: Verdadero o Falso (Justifique su respuesta)
1. **( )** Si se imprime el recorrido "Inorden" de cualquier Árbol Binario de Búsqueda (ABB) válido, los valores mostrados estarán siempre ordenados de menor a mayor.
2. **( )** Insertar 1000 elementos aleatorios en un ABB garantiza que su altura será cercana a $\log_2(1000)$.
3. **( )** En un Árbol AVL, el Factor de Equilibrio (FE) de todo nodo (calculado como Altura_Rama_Der - Altura_Rama_Izq) debe mantenerse estrictamente en 0 para que sea válido.
4. **( )** La eliminación de un nodo con dos hijos en un ABB requiere reemplazar dicho nodo con su predecesor inorden (el mayor del subárbol izquierdo) o su sucesor inorden (el menor del subárbol derecho).
5. **( )** Un árbol binario puede ser implementado estáticamente usando un arreglo continuo de memoria sin usar punteros a nodos.

## Parte III: Ejercicios Prácticos de Programación
**Ejercicio 1: Operaciones en Árbol Binario de Búsqueda**
Dado el esqueleto de un TDA Árbol Binario de Búsqueda (con un `struct Nodo` que contiene `valor`, `izq` y `der`):
- Implemente una función recursiva para insertar un nuevo valor respetando la propiedad ABB.
- Implemente una función recursiva que cuente la cantidad total de nodos "hoja" del árbol.
- Implemente una función que retorne la altura máxima del árbol.

**Ejercicio 2: Verificación de ABB**
Escriba una función booleana recursiva `esABB(Nodo* raiz, int min, int max)` que reciba un árbol binario cualquiera y verifique si cumple estrictamente con las propiedades de un Árbol Binario de Búsqueda.

**Ejercicio 3: Árbol con Cantidad de Descendientes**
Modifique el `struct Nodo` de un ABB para incluir un entero `cantidad_descendientes` (cuántos nodos cuelgan de él, contando sus hijos directos e indirectos).
- Muestre cómo actualizaría este valor durante la inserción recursiva de un nuevo nodo.
- Utilizando este nuevo atributo, escriba una función eficiente $O(h)$ que encuentre el k-ésimo menor elemento del árbol (sin hacer un recorrido inorden completo de todos los elementos anteriores).

## Parte IV: Análisis de Rotaciones AVL
Dado un Árbol AVL vacío, simule en papel la inserción de la siguiente secuencia de números: `10, 20, 30, 40, 50, 25`.
- Identifique el estado del árbol justo antes de insertar el `30`.
- ¿Qué tipo de desequilibrio se genera al insertar el `30` (II, DD, ID, DI)? Aplique la rotación correspondiente y dibuje el árbol resultante.
- Al final de insertar todos los números, determine cuál es la raíz del árbol final balanceado.

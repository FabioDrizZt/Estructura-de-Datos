# Cuestionario Teórico - Estructura de Datos (Examen Final)

A continuación se presentan preguntas teóricas divididas por unidades temáticas, basadas en la planificación de la cátedra para repasar los conceptos clave.

## Unidad 1: Tipos de Datos Fundamentales (Arreglos y Registros)
1. ¿Cuál es la diferencia principal entre el almacenamiento físico de un arreglo y un registro en memoria principal?
2. Defina qué es un registro lógico versus un registro físico.
3. Compare el uso de arreglos versus registros. ¿En qué situaciones es más conveniente utilizar una combinación de arreglos de registros?
4. Explique brevemente la diferencia conceptual entre métodos de búsqueda interna y ordenamiento interno de datos.

## Unidad 2: Tipos de Datos Abstractos (TDA)
1. Defina qué es un Tipo de Dato Abstracto (TDA) y cómo promueve el encapsulamiento y ocultamiento de información.
2. ¿Por qué es importante separar la especificación lógica de un TDA de su implementación física? Mencione ejemplos.

## Unidad 3: Estructuras Lineales: Listas Encadenadas
1. Defina puntero y explique la diferencia entre asignación estática y dinámica de memoria.
2. Compare la representación secuencial (arreglos) con la representación no secuencial (listas enlazadas) en términos de costos de inserción, eliminación y acceso.
3. ¿Cuáles son las ventajas de una Lista Encadenada Doble frente a una Simple? ¿Qué desventajas introduce (por ejemplo, en consumo de memoria o complejidad algorítmica de los enlaces)?
4. ¿En qué escenarios de aplicación resulta beneficioso utilizar una Lista Circular en lugar de una lista con final `NULL` o `nullptr`?

## Unidad 4: Estructuras Lineales: Pilas y Recursividad
1. Describa el comportamiento de una estructura Pila (LIFO) y enumere sus operaciones básicas.
2. Defina qué es la recursividad. ¿Cuáles son las propiedades fundamentales que debe cumplir un algoritmo recursivo para no caer en un bucle infinito?
3. ¿Cómo se relaciona el concepto de Pila con las llamadas a subprogramas (Pila de Ejecución o Call Stack) en lenguajes como C++?
4. Explique cómo se podría utilizar una Pila para la evaluación de expresiones aritméticas.

## Unidad 5: Estructuras Lineales: Colas
1. Describa el comportamiento de una estructura Cola (FIFO) y sus operaciones principales.
2. ¿Qué problema de la "Cola Estática Simple" viene a solucionar la "Cola Circular"? Explique cómo se manejan los índices (frente y final) en esta última.
3. ¿Qué es una Bicola (Doble Cola) y en qué se diferencia de una Cola estándar?
4. Defina el concepto de "Cola de Prioridades". Dé un ejemplo de aplicación real donde deba aplicarse.

## Unidad 6: Estructuras No Lineales: Grafos
1. Defina matemáticamente un Grafo. Diferencie un Grafo Dirigido de uno No Dirigido.
2. Explique qué son el grado de un vértice, una trayectoria (camino) y un ciclo.
3. Describa los dos métodos principales de recorrido de un grafo (BFS - Búsqueda en Anchura y DFS - Búsqueda en Profundidad). ¿Qué estructura lineal auxiliar utiliza cada uno?
4. ¿Qué es un árbol abarcador de costo mínimo (AACM)? Mencione algún problema clásico que pueda modelarse con él.
5. ¿Qué significa que un grafo sea conexo? ¿Qué son las componentes conexas?

## Unidad 7: Estructuras No Lineales: Árboles
1. Defina la estructura de Árbol y explique los conceptos de raíz, hoja, altura y longitud de camino.
2. ¿Qué es un Árbol Binario de Búsqueda (ABB)? Indique cómo es la propiedad de ordenamiento entre el padre, hijo izquierdo e hijo derecho.
3. ¿Cuál es el problema de rendimiento en el peor de los casos para un ABB no balanceado? 
4. ¿Qué es un Árbol AVL y mediante qué mecanismo resuelve el problema de desbalanceo al insertar o eliminar nodos?
5. Defina un Árbol B y mencione para qué tipo de almacenamiento suele estar optimizado (memoria principal vs disco).

## Unidad 8: Archivos
1. ¿Qué es un Archivo Secuencial y en qué situaciones es conveniente su uso frente a otros tipos de organización?
2. Defina los procesos básicos en el mantenimiento de archivos: Alta, Baja y Modificación. ¿Qué diferencia hay entre una baja física y una baja lógica?
3. Explique la estructura típica de un caso de actualización: archivo "Maestro" y archivo "Transacciones" (o Novedades).
4. ¿Cuáles son las ventajas y desventajas del procesamiento de Archivos Secuenciales en términos de tiempo de acceso a un registro específico?

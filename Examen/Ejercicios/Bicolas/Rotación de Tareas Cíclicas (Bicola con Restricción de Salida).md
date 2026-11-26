# Rotación de Tareas Cíclicas (Bicola con Restricción de Salida)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere un planificador de tareas simplificado en un sistema operativo. Las tareas regulares ingresan al final de la cola de ejecución, pero las tareas urgentes pueden insertarse al frente para ejecutarse antes. Sin embargo, el procesador solo puede tomar la siguiente tarea a ejecutar desde un único punto: el frente de la cola. Este comportamiento corresponde a una **Bicola con Restricción de Salida** (Output-Restricted Deque): la inserción se permite por ambos extremos, pero la extracción solo se permite por el frente.

Desarrollar un programa que simule este planificador utilizando una Bicola Estática de tamaño máximo MAX = 5, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

agregar tareas. Dos funciones separadas deben permitir:

- Agregar tarea regular: Inserta el ID de la tarea (número entero) por el final de la bicola.

- Agregar tarea urgente: Inserta el ID de la tarea por el frente de la bicola, dándole máxima prioridad.

ejecutar tarea. Una función debe extraer la tarea únicamente por el frente de la bicola (siguiente a ejecutar). Si se intenta extraer por el final, el módulo debe rechazar la operación e informar que la restricción de salida lo impide.

mostrar cola de ejecución. Una función debe imprimir los IDs de las tareas pendientes desde el frente hasta el final, representando el orden de ejecución.

probar escenarios. El programa principal debe ejecutar obligatoriamente las siguientes pruebas de escritorio de forma automatizada:

Caso Correcto: Agregar tareas regulares [10, 20, 30]. Luego agregar la tarea urgente 99 (se inserta al frente). Mostrar la cola de ejecución (debe ser: 99, 10, 20, 30). Ejecutar dos tareas (salen 99 y 10 en ese orden). Mostrar la cola resultante (debe contener: 20, 30). Agregar tarea regular 40 y tarea urgente 88. Mostrar el estado final (88, 20, 30, 40).

Caso de Desborde y Restricción: Partiendo de una bicola vacía, agregar las tareas [1, 2, 3, 4, 5] (5 tareas, bicola llena). Intentar agregar la tarea urgente 6 por el frente: debe mostrar error de desborde. Luego, vaciar parcialmente ejecutando una tarea (sale el 1), e intentar extraer una tarea por el final: debe mostrar un mensaje indicando que la restricción de salida prohíbe la extracción por el final.

Puntaje:

Implementación del TDA Bicola Estática con restricción de salida: ............... (10)

Lógica de inserción por ambos extremos y extracción restringida: ................. (10)

Modularización y visualización de la cola de ejecución: ................................ (10)

Ejecución de Casos de Prueba (Correcto, Desborde y Restricción): ............... (10)

Comentarios (documentación interna): ......................................................... (5)

# Historial de Navegación Acotado (Bicola de enteros)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la simulación de un historial de navegación web muy limitado, representado por los IDs numéricos de las páginas visitadas. En este sistema, la navegación avanza agregando nuevas páginas, pero también se permite "retroceder" eliminando la página actual.

Desarrollar un programa que simule este historial utilizando una Bicola Estática de tamaño máximo MAX = 4, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

operar el historial. Diseñar un menú o secuencia que permita dos acciones:

Avanzar: Inserta un ID de página (número entero) por el final de la bicola.

Retroceder: Extrae y elimina el último ID de página por el final de la bicola.

mostrar estado. Una función debe imprimir el contenido actual de la bicola desde el frente hasta el final, representando el historial almacenado.

probar escenarios. El programa principal debe invocar los submódulos para demostrar:

Caso Correcto: Avanzar(10), Avanzar(20), Avanzar(30), Retroceder(), Avanzar(40). (Al final, el historial tiene espacio y contiene: 10, 20, 40).

Caso de Desborde: Partiendo del estado anterior, intentar realizar: Avanzar(50), Avanzar(60). Dado que el límite es 4 elementos, la inserción del 60 debe provocar un error controlado de desborde de bicola. Informar el error sin que el programa se cierre abruptamente (segmentation fault).

Puntaje:

Implementación del TDA Bicola Estática (con validación de desborde): ... (10)

Lógica de inserción y extracción por el mismo extremo (comportamiento de historial): (10)

Modularización y visualización del arreglo: ................................................ (10)

Ejecución de Casos de Prueba (Correcto y Desborde): ............................... (10)

Comentarios (documentación interna): ......................................................... (5)
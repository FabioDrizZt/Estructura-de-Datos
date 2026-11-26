# Simulador de Navegación (Puntero Activo)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere el funcionamiento del historial de una pestaña de navegador web o una lista de reproducción multimedia. Existe una secuencia de elementos y un "estado actual" o "puntero activo" que indica dónde se encuentra el usuario en ese momento. Desde allí, el usuario puede retroceder a la página anterior o avanzar a la siguiente sin destruir los datos de la estructura.

Desarrollar un programa que simule la navegación entre IDs de páginas web (números enteros) utilizando una Lista Doblemente Enlazada, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

cargar historial. Una función debe insertar una secuencia predefinida (o ingresada por el usuario) de 5 números en la lista doble, representando el historial de páginas cargadas.

navegar (Módulo de Control). Crear un puntero global o local llamado actual que apunte inicialmente a la cabecera de la lista. Diseñar una función que reciba comandos para mover este puntero:

Si el comando es Avanzar, el puntero actual se mueve a su nodo siguiente (validando no caer en NULL).

Si el comando es Retroceder, el puntero actual se mueve a su nodo anterior (validando no caer en NULL).

probar escenario. El programa principal debe simular los siguientes pasos e imprimir en pantalla el valor del nodo actual después de cada movimiento:

Insertar [100, 200, 300, 400, 500]. Puntero en 100.

Ejecutar Avanzar dos veces (debe mostrar 300).

Ejecutar Retroceder una vez (debe mostrar 200).

Ejecutar Avanzar tres veces (debe mostrar 500).

Puntaje:

Implementación del TDA Lista Doble (con punteros sig y ant): ....... (5)

Lógica de inserción de los elementos del historial: ............................ (10)

Control de movimiento bidireccional (Avanzar/Retroceder): ........... (15)

Validación de límites (no avanzar en el último, no retroceder en el primero): (10)

Ejecución del escenario y Comentarios: .............................................. (5)
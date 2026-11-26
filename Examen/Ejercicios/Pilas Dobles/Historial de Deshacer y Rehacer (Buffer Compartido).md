# Historial de "Deshacer" y "Rehacer" (Buffer Compartido)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la memoria de un editor de texto que almacena códigos de acciones numéricas. Para ahorrar RAM, las acciones previas ("Deshacer") y las acciones recuperadas ("Rehacer") comparten el mismo buffer de memoria a través de una pila doble. Si el usuario realiza muchas acciones nuevas, el espacio para "Rehacer" se reduce dinámicamente, y viceversa.

Desarrollar un programa que simule este sistema utilizando una Pila Doble Estática de tamaño máximo MAX = 5, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

operar la memoria compartida. Diseñar funciones que permitan:

Ejecutar Acción: Inserta un ID numérico en la Pila 1 (Deshacer).

Deshacer Acción: Desapila el elemento tope de la Pila 1 y lo inserta directamente en la Pila 2 (Rehacer).

mostrar estado. Una función debe imprimir el contenido de ambas pilas sin vaciarlas, para observar cómo se distribuye la memoria física compartida.

probar escenarios. El programa principal debe ejecutar la siguiente simulación para evaluar la estabilidad de la estructura:

Caso Correcto: Ejecutar(100), Ejecutar(200), Ejecutar(300). Luego Deshacer(). Mostrar estado (Pila 1 tiene 2 elementos, Pila 2 tiene 1 elemento. Total 3/5, sin desborde).

Caso de Desborde: A partir del estado anterior, intentar: Ejecutar(400), Ejecutar(500), Ejecutar(600). La última acción debe provocar un choque de topes en el arreglo compartido. El programa debe detener la inserción y mostrar el mensaje de desborde de pila doble.

Puntaje:

Implementación del TDA Pila Doble Estática (con validación total): ...... (10)

Lógica de traspaso de datos (Desapilar de P1 y Apilar en P2): ................. (10)

Módulo de lectura de estado (sin destruir los datos): ................................. (10)

Ejecución de Casos de Prueba (Simulación y Desborde): .......................... (10)

Comentarios (documentación interna): ......................................................... (5)
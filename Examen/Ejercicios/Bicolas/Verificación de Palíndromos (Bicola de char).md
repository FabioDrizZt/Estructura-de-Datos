# Verificación de Palíndromos (Bicola de char)
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere el uso de una Bicola (Deque) estática para verificar palabras palíndromas. Una palabra es palíndroma si se lee igual de izquierda a derecha que de derecha a izquierda. La bicola es ideal para este problema, ya que permite insertar los caracteres y luego extraer simultáneamente de ambos extremos para compararlos.

Desarrollar un programa que evalúe si una palabra es palíndroma utilizando una Bicola Estática de tamaño máximo MAX = 5, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:

solicitar e insertar. Una función debe recibir una palabra (carácter por carácter) e insertarlos por el final de la bicola.

verificar. Una función debe extraer simultáneamente un carácter por el frente y un carácter por el final. Si todos los pares coinciden hasta que la bicola quede vacía (o con un solo elemento), la palabra es palíndroma.

probar escenarios. El programa principal debe ejecutar y mostrar claramente en pantalla dos escenarios de prueba:

Caso Correcto: Procesar la palabra "RADAR" (5 letras, no genera desborde, es palíndroma).

Caso de Desborde: Intentar procesar la palabra "RECONOCER" (9 letras). El programa debe capturar el error de desborde al intentar insertar la sexta letra, informarlo por pantalla y abortar la inserción de forma segura.

Puntaje:

Implementación del TDA Bicola Estática (con validación de desborde): ... (10)

Lógica de inserción y extracción en ambos extremos: ................................ (10)

Modularización y lógica de verificación de palíndromo: ........................... (10)

Ejecución de Casos de Prueba (Correcto y Desborde): ............................... (10)

Comentarios (documentación interna): ......................................................... (5)
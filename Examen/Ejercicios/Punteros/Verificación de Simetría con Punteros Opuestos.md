# Verificación de Simetría con Punteros Opuestos
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere una secuencia de números enteros. Se dice que la secuencia es perfectamente simétrica si se lee exactamente igual de izquierda a derecha que de derecha a izquierda (similar al concepto de palíndromo, pero aplicado a un conjunto de datos).
Ejemplo:

La secuencia [4, 8, 15, 8, 4] es simétrica.

La secuencia [1, 2, 3, 3, 2, 1] es simétrica.

La secuencia [5, 9, 2, 9, 1] no es simétrica.

Desarrollar un programa que evalúe si una serie de números es simétrica aprovechando la estructura de una Lista Doblemente Enlazada, aplicando el siguiente procedimiento mediante programación modular:

solicitar y cargar. Solicitar la cantidad N de números a evaluar. Luego, ingresar número por número y cargarlos en la lista doble.

evaluación convergente. Una función debe posicionar un puntero auxiliar A en el primer nodo de la lista y otro puntero auxiliar B en el último nodo. En un ciclo, la función debe comparar los datos de ambos punteros: el puntero A avanzará con su enlace siguiente y el puntero B retrocederá con su enlace anterior.

mostrar resultado. Si los punteros se cruzan o llegan al mismo nodo y todas las comparaciones fueron exitosas, informar que la secuencia es simétrica. De lo contrario, detener el ciclo e informar que no lo es.

Puntaje:

Implementación del TDA y carga de datos: ........................................... (10)

Manejo simultáneo de punteros desde extremos opuestos: ............. (15)

Lógica de corte y verificación de simetría: ........................................... (10)

Modularización limpia y visualización de resultados: ......................... (5)

Comentarios (documentación interna y buen uso del TDA): .............. (5)
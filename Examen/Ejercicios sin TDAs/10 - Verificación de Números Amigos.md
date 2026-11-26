# Verificación de Números Amigos

**(Puntos: 45%)**

Considere la propiedad matemática de los "Números Amigos": dos números enteros positivos A y B son amigos si la suma de los divisores propios de A (excluyendo a A mismo) es exactamente igual a B, y viceversa.

**Ejemplo (220 y 284 son números amigos):**

- Divisores propios de 220: 1, 2, 4, 5, 10, 11, 20, 22, 44, 55, 110. (Suma total = 284)
- Divisores propios de 284: 1, 2, 4, 71, 142. (Suma total = 220)

Desarrollar un programa que determine si un par de números ingresados son amigos, aplicando el siguiente procedimiento obligatoriamente a través de módulos independientes:
- solicitar dos números enteros positivos, A y B.
- sumar divisores propios. Desarrollar una única función genérica que reciba un número, iterativamente calcule sus divisores propios y retorne la suma de los mismos. El programa debe invocar a esta función tanto para A como para B.
- verificar y mostrar el resultado. Comparar las sumas obtenidas en forma cruzada con los números originales A y B, e informar por pantalla si son amigos o no.

### Puntaje:
- Ingreso y Control de variables A y B: ........... (5)
- Función de divisores (reutilizable): .............. (20)
- Validación cruzada e informe visual: ............ (15)
- Comentarios (documentación interna): ......... (5)

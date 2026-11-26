# Generación de Primos Gemelos con Colas Múltiples
Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere la propiedad de los "Números Primos Gemelos": son aquellos pares de números primos que tienen una diferencia exacta de 2 unidades entre sí.Ejemplos de pares de primos gemelos: $(3, 5)$ porque $5 - 3 = 2$ $(5, 7)$ porque $7 - 5 = 2$ $(11, 13)$ porque $13 - 11 = 2$ 

Desarrollar un programa que encuentre y muestre los primeros N pares de primos gemelos, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (cantidad de pares de primos gemelos a encontrar, valor entero positivo).
- buscar y encolar. Utilizando una función auxiliar que determine si un número es primo, el programa debe iterar buscando primos consecutivos. Al encontrar un par gemelo, debe encolar el primer número del par en una Cola A (tipo int) y el segundo número en una Cola B (tipo int). El proceso se detiene al hallar N pares.
- mostrar resultados. Una función debe desencolar simultáneamente un elemento de la Cola A y un elemento de la Cola B en cada iteración, mostrando por pantalla el par encontrado con el formato matemático: Par 1: (3, 5).

**Nota:** Las colas pueden ser implementadas estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Lógica de primos y encolado doble: .............. (15)
- Desencolado sincronizado y muestra: .......... (15)
- Comentarios (documentación interna): ......... (5)
- TDA Colas (inclusión, modificación): ............ (5)
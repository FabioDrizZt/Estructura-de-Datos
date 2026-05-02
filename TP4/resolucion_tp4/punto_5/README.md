# Punto 5 - Balanceo, postfija y evaluación

## Enunciado original

5. Implementar un programa que, dada una expresión aritmética como cadena de texto:

a) Verifique si los símbolos de agrupación `()` `[]` `{}` se encuentran correctamente balanceados. En caso de error, indicar en qué posición y qué símbolo lo causó.  
b) Si está balanceada, convierta la expresión de notación infija a postfija, mostrando el estado de la pila de operadores tras la ejecución de cada símbolo.  
c) Evalúe la expresión postfija resultante, mostrando el estado de la pila de operandos tras cada operación.

El programa:
- Verifica balanceo de `()[]{}` indicando posición y símbolo de error.
- Convierte infija a postfija mostrando estado de pila de operadores por símbolo.
- Evalúa la postfija mostrando pila de operandos tras cada token.

## Compilación sugerida

```bash
g++ -std=c++17 main.cpp -o punto5
./punto5
```

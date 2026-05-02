# Ejercicios — Recursión

Relacioná con teoría física proceso: cada llamada recursiva implica frames en la **pila de llamadas**.

---

## Nivel A — Casos bases y contratos

1. Definí qué comportamiento debe tener tu `factorial(n)` ante `n < 0` (precondición, `assert`, excepción o función no definida en el problema).

2. Explicá en una página breve cómo **`sumaRecursiva(n)`** relaciona tamaño problema `n` con tamaño subproblema `n−1` y punto de convergencia `n≤0`.

---

## Nivel B — Clásicos

3. **`potencia` entera positiva**: `pow_int(long long base, unsigned exp)`, recurrencia habitual `pot(base,exp)=base*pot(base,exp−1)`.  
   Opcional avanzado: versión **`O(log exp)`** con divide y conquista usando paridad (`exp` par/impar).

4. **Máximo común divisor (Euclides) recursivo**: `unsigned mcd(unsigned a, unsigned b)` con base `mcd(a,0)=a`.

5. **Contar dígitos** de un entero positivo usando recursión (sin convertir todo el número a string, salvo que el profesor autorice ese atajo):

   - ejemplos esperados: `countDigits(0)` conviene definir caso base explícito; `9045→4`; `17→2`.

---

## Nivel C — Hanoi y teoría corta

6. ¿Cuántas movidas exige Hanoi con **`n`** discos? Enunciado: \(2^n - 1\). Bosquejá inducción con **exactamente** un párrafo de idea inductiva más base `n=1`.

7. Explicá qué papel cumple **`fib_naive`** como contraste **exponencial** frente versión **`iterativo O(n)`** o memoización tabla `fib[i]`.

---

## Nivel D — Traducciones

8. Traducí a iterativo cualquiera entre: factorial, suma 1…`n`, búsqueda binaria — mostrá invariantes lado a lado (recursivo vs loop).

---

## Pistas

- Para `pow_log`: por ejemplo usar `resultado par = pot(base²,exp/2)` cuando `exp` es par.

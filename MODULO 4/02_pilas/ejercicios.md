# Ejercicios — Pilas (LIFO)

Podés usar la clase **`Pila`** del repositorio, **`std::stack`**, o una pila sobre arreglo fijo **`int buf[MAX]`** con índice al tope, según el enunciado de cada práctica.

---

## Nivel A — Contratos y borrados

1. ¿Qué **precondiciones** cumplen antes de ejecutar **`desapilar`** o **`tope`** cuando la clase `Pila` actual lanza **`std::out_of_range`**? Reescribí el contrato en lenguaje de **pre/post** condiciones típicos de cursada ingeniería.

2. Agregá a `Pila` un método opcional **`void vaciar()`** que deje vacía usando solo la interfaz pública (`vacia` + `desapilar` en bucle), sin tocar `datos` directamente si el docente pide “solo métodos públicos”.

---

## Nivel B — Paréntesis y expresiones

3. Adaptá `parentesisBalanceados` del `main.cpp` para **ignorar** letras y números; solo validar `{ } [ ] ( )` en el orden correcto (ejemplo: `"a(b[c]d)e"` OK).

4. Escribí a mano la conversión a **postfijo** de la expresión infija **`(3 + 5) * (2 + 1)`** (mostrá los pasos con una pila de operadores si el curso lo enseña).

5. Evaluá en postfijo **`3 4 + 2 *`** y **`5 1 2 + 4 * + 3 -`** (segundo ejemplo clásico de evaluación postfija con acumulador).

---

## Nivel C — Pilas con arreglo fijo

6. Implementá **`struct PilaEstatica`** con `int s[MAX]`, `int tp` (`tp==−1` vacío), `push`, `pop` que devuelva `bool` si hubo **overflow/underflow**, y `top` seguro.

7. Explicá qué es **underflow** al hacer `pop` vacío y cómo lo evitás.

---

## Nivel D — Ideas avanzadas (opcional)

8. Esbozá (pseudocódigo) **quicksort iterativo** usando una **pila de intervalos** `(izq,der)` en lugar de recursión profunda (motivo: evitar stack overflow en peor caso de partición desequilibrada). No hace falta codificarlo completo si no lo dan en curso.

---

## Pistas

- Para postfijo: operador binario ⇒ sacar **dos** operandos; el orden importa en resta y división.

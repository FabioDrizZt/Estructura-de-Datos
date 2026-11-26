## Examen Libre - Septiembre 2025

**5. Resolver el siguiente problema programando en C++** ............................................... **(Puntos: 50%)**

Convertir un número binario a su equivalente decimal aplicando el siguiente proceso, en el cual se utilizará una cola C, implementada mediante una Lista Simple y una pila estática P.
1. Cada dígito binario ingresado se carga en la cola C, y paralelamente en la pila estática P se carga la secuencia 0, 1, 2, ..., N-1 siendo N la cantidad de dígitos binarios ingresados.
2. Para obtener el valor decimal equivalente, se acumula el producto que resulta de multiplicar cada elemento de la cola con la potencia X de 2, siendo X el valor que se va quitando de la pila.

*Nota:* Las estructuras mencionadas pueden almacenar entre 2 y 10 elementos. Los dígitos binarios se ingresan uno a uno.

El programa deberá mostrar un menú que permita las siguientes operaciones:
1. Cargar dígitos binarios (cargar cola C y pila P)
2. Obtener decimal
3. Mostrar estructuras
4. Fin programa

**Distribución puntaje Ejercicio 5:**
* Carga y Control ............................................... (10%)
* Conversión: ..................................................... (15%)
* Muestra: .......................................................... (10%)
* Comentarios (documentación interna): ...... (5%)
* TDA's (inclusión, modificación):................... (10%)

**Ejemplo:**
Sea el número binario: `110010`
Luego de la carga se tendrá, las estructuras quedarán:

**Cola C:**
```text
frente                          final
  ↓                               ↓
[ 1 ] -> [ 1 ] -> [ 0 ] -> [ 0 ] -> [ 1 ] -> [ 0 ]
```

**Pila P:**
```text
| 5 | <- tope
| 4 |
| 3 |
| 2 |
| 1 |
| 0 |
 ---
```

Valor decimal equivalente:
`= 1x2^5 + 1x2^4 + 0x2^3 + 0x2^2 + 1x2^1 + 0x2^0`
`= 1x32 + 1x16 + 0x8 + 0x4 + 1x2 + 0x1`
`= 32 + 16 + 0 + 0 + 2 + 0`
`= 50`

**IMPORTANTE:**
La documentación interna, deberá contener
* Al principio de cada archivo: el nombre, apellido y dni del alumno evaluado.
* Una breve explicación de lo que realiza cada función o parte de código planteado.
* La pérdida, de lo realizado es exclusiva responsabilidad del alumno.

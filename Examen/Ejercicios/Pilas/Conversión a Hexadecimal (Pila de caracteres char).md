# Conversión a Hexadecimal (Pila de caracteres char)

Resolver el siguiente problema programando en C++ .............................................................. (Puntos: 45%)

Considere el método de divisiones sucesivas para convertir un número del sistema decimal al sistema hexadecimal (base 16). Los restos del 0 al 9 mantienen su valor numérico, pero los restos del 10 al 15 se representan con las letras de la 'A' a la 'F' respectivamente. El resultado se lee en orden inverso.

**Ejemplo (Convertir 428 a hexadecimal):**
- 428 / 16 = 26 (Resto: 12 $\rightarrow$ Letra 'C')
- 26 / 16 = 1 (Resto: 10 $\rightarrow$ Letra 'A')
- 1 / 16 = 0 (Resto: 1 $\rightarrow$ Número '1')

**Lectura en orden inverso:** 1AC

Desarrollar un programa que convierta un número decimal a hexadecimal, aplicando el siguiente procedimiento mediante programación modular:
- solicitar N (valor entero positivo en base 10).
- calcular y apilar. Una función debe realizar las divisiones sucesivas por 16. Si el resto es menor a 10, debe convertirse a su carácter ASCII correspondiente ('0'-'9'). Si el resto es entre 10 y 15, debe convertirse a su letra correspondiente ('A'-'F'). Cada carácter (char) obtenido debe apilarse en una pila.
- mostrar resultado. Una función debe desapilar los elementos uno a uno y mostrarlos en pantalla para formar visualmente la cadena hexadecimal final.

**Nota:** La pila puede ser implementada estática o dinámicamente.

### Puntaje:
- Ingreso y Control de N: .................................. (5)
- Aritmética, conversión ASCII y apilado: ....... (15)
- Desapilado y muestra del string final: ......... (15)
- Comentarios (documentación interna): ......... (5)
- TDA Pila (inclusión, modificación): ............... (5)
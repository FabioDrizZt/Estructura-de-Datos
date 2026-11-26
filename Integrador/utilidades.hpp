#ifndef UTILIDADES_H
#define UTILIDADES_H

// Prototipos de funciones (la profe dijo que van aca arriba)
bool esPrimo(int n); // Devuelve true si el numero es primo (creo que funciona)
bool esCapicua(int n); // Para ver si se lee igual de los dos lados
int sumaDivisores(
    int n);             // Suma los divisores (sin recursividad porque da miedo)
bool esPerfecto(int n); // Te dice si un numero es perfecto (como el 6)
bool sonAmigos(int a, int b); // Para ver si dos numeros son amigos <3

// Funcion iterativa para saber si es primo (mas facil de entender)
bool esPrimo(int n) {
  if (n <= 1)
    return false;
  for (int i = 2; i <= n - 1; i++) {
    if (n % i == 0)
      return false;
  }
  return true;
}

bool esCapicua(int n) {
  if (n < 0)
    return false;

  int original = n;
  int reverso = 0;

  while (n > 0) {
    reverso = reverso * 10 + n % 10;
    n /= 10;
  }

  return original == reverso;
}

int sumaDivisores(int n) {
  if (n <= 1)
    return 0;

  int sumaActual = 0;
  for (int i = 1; i * i <= n; i++) {
    if (n % i == 0) {
      sumaActual += i;
      if (i != 1 && i != n / i) {
        sumaActual += n / i;
      }
    }
  }
  return sumaActual;
}

bool esPerfecto(int n) {
  if (n <= 1)
    return false;
  return sumaDivisores(n) == n;
}

bool sonAmigos(int a, int b) {
  if (a <= 0 || b <= 0)
    return false;
  return (sumaDivisores(a) == b) && (sumaDivisores(b) == a);
}

#endif

#include <iostream>
using namespace std;
#include "ListaS.hpp"

void ingresarN(int &n) {
  do {
    cout << "Ingrese el numero deseado: ";
    cin >> n;
  } while (n < 0 && n > 20);
}

int pell(int n) {
  if (n <= 2)
    return n;
  return 2 * pell(n - 1) + pell(n - 2);
}

void almacenar(tLista &l, int n) {
  cout << "Almacenamiento de los datos" << endl;
  int valor;
  for (int i = 0; i < n; i++) {
    valor = pell(i);
    final(l, valor);
  }
}

void menu(int &op) {
  cout << "-- Menu de opciones --" << endl;
  cout << "Opcion 1- Solicitud de N " << endl;
  cout << "Opcion 2- Generar y Almacenar" << endl;
  cout << "Opcion 3- Mostrar datos " << endl;
  cout << "Opcion 0- Salir" << endl;
  cout << "Ingrese la opcion deseada: ";
  cin >> op;
}

int main() {
  tLista l;
  crearl(l);
  int op, n;
  do {
    menu(op);
    switch (op) {
    case 1: {
      ingresarN(n);
      break;
    }
    case 2: {
      almacenar(l, n);
      break;
    }
    case 3: {
      mostrarl(l);
      break;
    }
    }
  } while (op != 0);
}

#ifndef JUGADOR_H
#define JUGADOR_H

#include <cstring>
#include <iostream>
#include <stdio.h>


using namespace std;

// El struct del jugador, cuidado con no pasarse de 50 letras en los nombres
struct Jugador {
  char nombre[50];
  char apellido[50];
  char nick[50];
  int puntaje;
  char categoria[15];
  int caminos_invictos;
};

// Funciones para manejar los jugadores (las hice el finde)
void inicializaArchivoJugadores(); // Crea el archivo .dat si no existe
void registraJugador(); // Pide los datos por teclado y los guarda
void muestraJugadores(); // Imprime todos (re util para debuggear)
bool existenDosJugadores(); // Minimo 2 para jugar, obvio
bool seleccionaJugador(Jugador &j, char *mensaje); // Le paso j por referencia para que me lo devuelva lleno
void actualizaJugador(Jugador j); // Guarda los puntajes al final

#define ARCHIVO_JUGADORES "JUGADORES.dat" // no tocar el nombre del archivo porfa

void inicializaArchivoJugadores() {
  FILE *archivo = fopen(ARCHIVO_JUGADORES, "rb"); // file open (abrir archivo para lectura) 
  if (archivo == NULL) { // No se encontro el archivo 
    FILE *salida = fopen(ARCHIVO_JUGADORES, "wb"); // file open (abrir archivo para escritura)
    if (salida != NULL) {
      Jugador ficticios[4] = {{"Juan", "Perez", "juanito", 0, "Junior", 0},
                              {"Ana", "Gomez", "anita", 0, "Senior", 0},
                              {"Luis", "Diaz", "luisito", 0, "Junior", 0},
                              {"Marta", "Ruiz", "martita", 0, "Senior", 0}};
      for (int i = 0; i < 4; i++) {
        fwrite(&ficticios[i], sizeof(Jugador), 1, salida);
      }
      fclose(salida);
      cout << "Archivo JUGADORES.dat creado con 4 usuarios ficticios." << endl;
    }
  } else {
    fclose(archivo);
  }
}

void registraJugador() {
  Jugador j;
  cout << "Nombre: ";
  cin >> j.nombre;
  cout << "Apellido: ";
  cin >> j.apellido;
  cout << "Nick: ";
  cin >> j.nick;
  j.puntaje = 0;
  strcpy(j.categoria, "Junior"); // asignacion = en char palabra[] para comparaciones usamos strcmp ==
  j.caminos_invictos = 0;

  FILE *entrada = fopen(ARCHIVO_JUGADORES, "rb");
  Jugador temporal;
  bool existe = false;
  if (entrada != NULL) {
    while (fread(&temporal, sizeof(Jugador), 1, entrada) == 1) {
      if (strcmp(temporal.nick, j.nick) == 0) {
        existe = true;
        break;
      }
    }
    fclose(entrada);
  }

  if (existe) {
    cout << "El nick ya existe. No se permiten jugadores repetidos." << endl;
    return;
  }

  FILE *salida = fopen(ARCHIVO_JUGADORES, "ab");
  if (salida != NULL) {
    fwrite(&j, sizeof(Jugador), 1, salida);
    fclose(salida);
    cout << "Jugador registrado exitosamente." << endl;
  } else {
    cout << "Error al abrir el archivo para registrar." << endl;
  }
}

void muestraJugadores() {
  FILE *entrada = fopen(ARCHIVO_JUGADORES, "rb");
  if (entrada == NULL) {
    cout << "SIN JUGADORES" << endl;
    return;
  }

  Jugador j;
  bool hay = false;
  cout << "--- Lista de Jugadores ---" << endl;
  while (fread(&j, sizeof(Jugador), 1, entrada) == 1) {
    hay = true;
    cout << "Nick: " << j.nick << " | Nombre: " << j.nombre << " " << j.apellido
         << " | Categoria: " << j.categoria << " | Puntaje: " << j.puntaje
         << endl;
  }
  fclose(entrada);
  if (!hay) {
    cout << "SIN JUGADORES" << endl;
  }
}

bool existenDosJugadores() {
  FILE *entrada = fopen(ARCHIVO_JUGADORES, "rb");
  if (entrada == NULL)
    return false;
  Jugador j;
  int cantidad = 0;
  while (fread(&j, sizeof(Jugador), 1, entrada) == 1) {
    cantidad++;
    if (cantidad >= 2) {
      fclose(entrada);
      return true;
    }
  }
  fclose(entrada);
  return false;
}

bool seleccionaJugador(Jugador &j, char *mensaje) {
  cout << mensaje << endl;
  FILE *entrada = fopen(ARCHIVO_JUGADORES, "rb");
  if (entrada == NULL)
    return false;

  Jugador temporal[100];
  int cantidad = 0;
  while (fread(&temporal[cantidad], sizeof(Jugador), 1, entrada) == 1 &&
         cantidad < 100) {
    cout << cantidad + 1 << "- Nick: " << temporal[cantidad].nick << " ("
         << temporal[cantidad].categoria << ")" << endl;
    cantidad++;
  }
  fclose(entrada);

  if (cantidad == 0) {
    cout << "No hay jugadores registrados." << endl;
    return false;
  }

  int op;
  cout << "Opcion: ";
  cin >> op;
  if (op >= 1 && op <= cantidad) {
    j = temporal[op - 1];
    return true;
  } else {
    cout << "Opcion invalida." << endl;
    return false;
  }
}

void actualizaJugador(Jugador j) {
  FILE *archivo = fopen(ARCHIVO_JUGADORES, "r+b");
  if (archivo == NULL)
    return;
  Jugador temporal;
  long pos = ftell(archivo);
  while (fread(&temporal, sizeof(Jugador), 1, archivo) == 1) {
    if (strcmp(temporal.nick, j.nick) == 0) {
      fseek(archivo, pos, SEEK_SET);
      fwrite(&j, sizeof(Jugador), 1, archivo);
      break;
    }
    pos = ftell(archivo);
  }
  fclose(archivo);
}

#endif

#pragma once

//c) OrdenAscendente(P): retorna true si los elementos de la pila están ordenados
//de forma ascendente desde la base al tope (según su valor ASCII), finalizando
//mostrar la pila.
//d) CopiarPila(P, Q): copia la pila P en otra Q de forma recursiva, sin usar pilas
//auxiliares adicionales.

const int MAX = 10;

struct Pila {
	char elem[MAX];
	int tope;
};

bool Llena(Pila P); // Esta Llena ?
bool Vacia(Pila P); // Esta Vacia ?
void CrearPila(Pila& P);
void Push(Pila& P, char x); // Apilar
char Pop(Pila& P); // Desapilar
char Tope(Pila& P); // Peek o ver cima

int ContarOcurrencias(Pila P, char x);
void EliminarOcurrencias(Pila& P, char x);
bool OrdenAscendente(Pila P);
void CopiarPila(Pila P, Pila& Q);
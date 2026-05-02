#include "Pila.hpp"

void CopiarPila(Pila P, Pila& Q){
	Pila Paux;
	CrearPila(Paux);
	while(!Vacia(P)) {
		Push(Paux, Pop(P));
	}
	while(!Vacia(Paux)) {
		Push(Q, Pop(Paux));
	}
}


bool OrdenAscendente(Pila P){
	Pila Paux;
	CrearPila(Paux);
	Push(Paux, Pop(P));
	while(!Vacia(P)){
		if(Tope(P)<Tope(Paux)){
			return false;
		} else {
			Push(Paux, Pop(P));
		}
	}
	return true;
}

void EliminarOcurrencias(Pila& P, char x){
	Pila Paux;
	if(!Vacia(P)){		
		CrearPila(Paux);			
		// 1: Pasar lo de P a Paux sin el char X
		while(!Vacia(P)) {
			char aux = Pop(P);
			if(aux != x){
				Push(Paux, aux);
			}
	//		if(Tope(P)==x){
	//			Pop(P);
	//		} else {
	//			Push(Paux, Pop(P));
	//		}
		}
		// 2: pasar lo de Paux a P
		while(!Vacia(Paux)){
			char aux = Pop(Paux);
			Push(P, aux);
		}
	}
}	

void CrearPila(Pila& P){
	P.tope = -1;
}

bool Llena(Pila P){ // Esta Llena ?
	return P.tope == MAX-1;
}

bool Vacia(Pila P){ // Esta Vacia ?
	return P.tope == -1;
}

void Push(Pila& P, char x){ // Apilar
	if(!Llena(P)) {		
		P.tope++;
		P.elem[P.tope] = x;
	}		
}

char Pop(Pila& P){ // Apilar
	if(!Vacia(P)) {		
		P.tope--;
		return P.elem[P.tope+1];
	}
	return '\0';
}

char Tope(Pila& P){ // Peek
	if(!Vacia(P)){
		return P.elem[P.tope];
	}
}

int ContarOcurrencias(Pila P, char x){
	int count = 0;
	while(!Vacia(P)){
		if (Pop(P) == x) {
			count++;
		}
	}
	return count;
}
//TAD PILA DOBLE ESTATICA
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
const int pde_MaxPila = 10; //Declara el tamaño max del arreglo compartido
typedef char pde_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DE LA PILA DOBLE ESTATICA
struct tpilaDE{
	int tope1; //Tope de la Pila 1 (crece desde 0 hacia la derecha)
	int tope2; //Tope de la Pila 2 (crece desde pde_MaxPila-1 hacia la izquierda)
	pde_tipodato elem[pde_MaxPila]; //Arreglo compartido donde se guardan los datos
};

//CREA LA PILA DOBLE
void CrearPila(tpilaDE &p){
	p.tope1 = -1; //Pila 1 vacia
	p.tope2 = pde_MaxPila; //Pila 2 vacia
}

//VERIFICA SI LA PILA DOBLE ESTA LLENA (CHOQUE DE TOPES)
bool PilaLlena(tpilaDE p){
	return (p.tope1 + 1 == p.tope2); //Llena si los topes estan contiguos
}

//VERIFICA SI LA PILA 1 ESTA VACIA
bool PilaVacia1(tpilaDE p){
	return (p.tope1 == -1);
}

//VERIFICA SI LA PILA 2 ESTA VACIA
bool PilaVacia2(tpilaDE p){
	return (p.tope2 == pde_MaxPila);
}

//VERIFICA SI AMBAS PILAS ESTAN VACIAS
bool PilaVacia(tpilaDE p){
	return (PilaVacia1(p) && PilaVacia2(p));
}

//APILAR EN PILA 1
void Apilar1(tpilaDE &p, const pde_tipodato dato){
	if(!PilaLlena(p)){ //Verifica si no esta llena la estructura compartida
		p.tope1++; //Avanza el tope 1 una posicion a la derecha
		strcpy(p.elem[p.tope1], dato); //Guarda el dato en la posicion tope 1
	}
}

//APILAR EN PILA 2
void Apilar2(tpilaDE &p, const pde_tipodato dato){
	if(!PilaLlena(p)){ //Verifica si no esta llena la estructura compartida
		p.tope2--; //Retrocede el tope 2 una posicion a la izquierda
		strcpy(p.elem[p.tope2], dato); //Guarda el dato en la posicion tope 2
	}
}

//APILAR POR NUMERO DE PILA (1 o 2)
void Apilar(tpilaDE &p, const pde_tipodato dato, int numPila){
	if(numPila == 1){
		Apilar1(p, dato);
	}else if(numPila == 2){
		Apilar2(p, dato);
	}
}

//DESAPILAR DE PILA 1
void Desapilar1(tpilaDE &p, pde_tipodato dato){
	if(!PilaVacia1(p)){ //Verifica que la Pila 1 no este vacia
		strcpy(dato, p.elem[p.tope1]); //Obtiene el dato del tope 1
		p.tope1--; //Disminuye el tope 1
	}
}

//DESAPILAR DE PILA 2
void Desapilar2(tpilaDE &p, pde_tipodato dato){
	if(!PilaVacia2(p)){ //Verifica que la Pila 2 no este vacia
		strcpy(dato, p.elem[p.tope2]); //Obtiene el dato del tope 2
		p.tope2++; //Aumenta el tope 2 hacia el extremo superior
	}
}

//DESAPILAR POR NUMERO DE PILA (1 o 2)
void Desapilar(tpilaDE &p, pde_tipodato dato, int numPila){
	if(numPila == 1){
		Desapilar1(p, dato);
	}else if(numPila == 2){
		Desapilar2(p, dato);
	}
}

//VACIAR PILA 1
void Vaciar1(tpilaDE &p){
	p.tope1 = -1;
}

//VACIAR PILA 2
void Vaciar2(tpilaDE &p){
	p.tope2 = pde_MaxPila;
}

//VACIAR AMBAS PILAS
void Vaciar(tpilaDE &p){
	CrearPila(p);
}

//MUESTRA LA PILA 1
void MuestraPila1(tpilaDE p){
	if(PilaVacia1(p)){
		cout<<"La Pila 1 esta vacia"<<endl;
	}else{
		for(int i = p.tope1; i >= 0; i--){ //Muestra desde el tope 1 hasta el fondo
			cout<<p.elem[i]<<" ";
		}
		cout<<endl;
	}
}

//MUESTRA LA PILA 2
void MuestraPila2(tpilaDE p){
	if(PilaVacia2(p)){
		cout<<"La Pila 2 esta vacia"<<endl;
	}else{
		for(int i = p.tope2; i < pde_MaxPila; i++){ //Muestra desde el tope 2 hasta el fondo
			cout<<p.elem[i]<<" ";
		}
		cout<<endl;
	}
}

//MUESTRA AMBAS PILAS
void Muestra(tpilaDE p){
	if(PilaVacia(p)){
		cout<<"La Pila Doble esta vacia"<<endl;
	}else{
		cout<<"Pila 1: ";
		MuestraPila1(p);
		cout<<"Pila 2: ";
		MuestraPila2(p);
	}
}

//TAD PILA DOBLE DINAMICA
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
typedef char pdd_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DEL NODO
struct pdd_tnodo{
	pdd_tipodato elem; //Nodo guarda un dato
	pdd_tnodo* sig;	//Nodo guarda un puntero al siguiente nodo (el que esta debajo)
};

//ESTRUCTURA DE LA PILA DOBLE DINAMICA
struct tpilaDD{
	pdd_tnodo* tope1; //Puntero al tope de la Pila 1
	pdd_tnodo* tope2; //Puntero al tope de la Pila 2
};

//CREAR PILA DOBLE
void CrearPila(tpilaDD &p){ //Inicializa ambos topes en NULL
	p.tope1 = NULL;
	p.tope2 = NULL;
}

//VERIFICA SI LA PILA 1 ESTA VACIA
bool PilaVacia1(tpilaDD p){
	return (p.tope1 == NULL);
}

//VERIFICA SI LA PILA 2 ESTA VACIA
bool PilaVacia2(tpilaDD p){
	return (p.tope2 == NULL);
}

//VERIFICA SI AMBAS PILAS ESTAN VACIAS
bool PilaVacia(tpilaDD p){
	return (PilaVacia1(p) && PilaVacia2(p));
}

//APILAR EN PILA 1
void Apilar1(tpilaDD &p, const pdd_tipodato valor){
	pdd_tnodo* nuevo = new(struct pdd_tnodo); //Crea el nuevo nodo
	strcpy(nuevo->elem, valor); //Guarda el dato en el nodo
	nuevo->sig = p.tope1; //El nuevo nodo apunta al antiguo tope 1
	p.tope1 = nuevo; //El tope 1 pasa a ser el nuevo nodo
}

//APILAR EN PILA 2
void Apilar2(tpilaDD &p, const pdd_tipodato valor){
	pdd_tnodo* nuevo = new(struct pdd_tnodo); //Crea el nuevo nodo
	strcpy(nuevo->elem, valor); //Guarda el dato en el nodo
	nuevo->sig = p.tope2; //El nuevo nodo apunta al antiguo tope 2
	p.tope2 = nuevo; //El tope 2 pasa a ser el nuevo nodo
}

//APILAR POR NUMERO DE PILA (1 o 2)
void Apilar(tpilaDD &p, const pdd_tipodato valor, int numPila){
	if(numPila == 1){
		Apilar1(p, valor);
	}else if(numPila == 2){
		Apilar2(p, valor);
	}
}

//DESAPILAR DE PILA 1
void Desapilar1(tpilaDD &p, pdd_tipodato valor){
	pdd_tnodo* aux;
	
	if(!PilaVacia1(p)){ //Si la Pila 1 no esta vacia
		aux = p.tope1; //Aux guarda el nodo del tope 1 que se va a eliminar
		strcpy(valor, aux->elem); //Devuelve el dato del tope 1
		p.tope1 = p.tope1->sig; //El tope 1 avanza al siguiente nodo (el de abajo)
		delete aux; //Borra el nodo extraido
	}
}

//DESAPILAR DE PILA 2
void Desapilar2(tpilaDD &p, pdd_tipodato valor){
	pdd_tnodo* aux;
	
	if(!PilaVacia2(p)){ //Si la Pila 2 no esta vacia
		aux = p.tope2; //Aux guarda el nodo del tope 2 que se va a eliminar
		strcpy(valor, aux->elem); //Devuelve el dato del tope 2
		p.tope2 = p.tope2->sig; //El tope 2 avanza al siguiente nodo (el de abajo)
		delete aux; //Borra el nodo extraido
	}
}

//DESAPILAR POR NUMERO DE PILA (1 o 2)
void Desapilar(tpilaDD &p, pdd_tipodato valor, int numPila){
	if(numPila == 1){
		Desapilar1(p, valor);
	}else if(numPila == 2){
		Desapilar2(p, valor);
	}
}

//VACIAR PILA 1
void Vaciar1(tpilaDD &p){
	pdd_tipodato aux;
	while(!PilaVacia1(p)){ //Recorre hasta vaciar la Pila 1
		Desapilar1(p, aux);
	}
}

//VACIAR PILA 2
void Vaciar2(tpilaDD &p){
	pdd_tipodato aux;
	while(!PilaVacia2(p)){ //Recorre hasta vaciar la Pila 2
		Desapilar2(p, aux);
	}
}

//VACIAR AMBAS PILAS
void Vaciar(tpilaDD &p){
	Vaciar1(p);
	Vaciar2(p);
}

//MUESTRA LA PILA 1
void MuestraPila1(tpilaDD p){
	pdd_tnodo* aux;
	
	if(PilaVacia1(p)){ //Si la Pila 1 esta vacia
		cout<<"La Pila 1 esta vacia"<<endl;
	}else{ //Si no esta vacia
		aux = p.tope1; //Comienza a recorrer desde el tope 1
		
		while(aux != NULL){ //Recorre hasta llegar al fondo
			cout<<aux->elem<<" "; //Muestra el dato
			aux = aux->sig; //Avanza al siguiente nodo
		}
		cout<<endl;
	}
}

//MUESTRA LA PILA 2
void MuestraPila2(tpilaDD p){
	pdd_tnodo* aux;
	
	if(PilaVacia2(p)){ //Si la Pila 2 esta vacia
		cout<<"La Pila 2 esta vacia"<<endl;
	}else{ //Si no esta vacia
		aux = p.tope2; //Comienza a recorrer desde el tope 2
		
		while(aux != NULL){ //Recorre hasta llegar al fondo
			cout<<aux->elem<<" "; //Muestra el dato
			aux = aux->sig; //Avanza al siguiente nodo
		}
		cout<<endl;
	}
}

//MUESTRA AMBAS PILAS
void Muestra(tpilaDD p){
	if(PilaVacia(p)){
		cout<<"Ta vacia la Pila Doble"<<endl;
	}else{
		cout<<"Pila 1: ";
		MuestraPila1(p);
		cout<<"Pila 2: ";
		MuestraPila2(p);
	}
}

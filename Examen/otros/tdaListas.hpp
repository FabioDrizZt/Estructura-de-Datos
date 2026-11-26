//INTERFACE

#include <iostream>
#include <cstdlib>

using namespace std;

//Definición de TAD Lista
	
typedef char tipodato;

struct nodo {
	tipodato info;
	nodo *sig;
};

typedef nodo *tNodo;

//declaración de extremos
struct TLista{
	tNodo inicio, ultimo;
};

//Prototipo de funciones
void crearLista(TLista &lista);
void insertarInicio(TLista &lista, tipodato valor);
void insertarFinal(TLista &lista, tipodato valor);
void agregarAntesDe(TLista &lista, tipodato info, tipodato ref);	
void agregarDespuesDe(TLista &lista, tipodato info, tipodato ref);
void agregarOrdenado(TLista &lista, tipodato info);

void eliminarPrimero(TLista &lista);
void eliminarUltimo(TLista &lista);
void eliminarDato(TLista &lista, tipodato dato);
void eliminarElementoAntes(TLista &lista, tipodato ref);
void eliminarElementoDespues(TLista &lista, tipodato ref);
void eliminarElementoOrdenada(TLista &lista, tipodato dato);

void recorrer(TLista lista);

bool listaVacia(TLista lista);
int longitudLista(TLista lista);
void recorrerComoCaracteres(TLista lista);
void vaciarLista(TLista &lista);

bool busquedaDesordenada(TLista lista, tipodato dato);
bool busquedaOrdenada(TLista lista, tipodato dato);
	
//IMPLEMENTACIÓN de funciones
	

//definición del procedimiento que crea una lista
void crearLista(TLista &lista) {
	lista.inicio=nullptr; //se asigna una dirección de memoria nula
	lista.ultimo=nullptr;
}


//**********************I N S E R C I O N***************************************
//procedimiento que permite agregar un nuevo nodo al principio de la lista
void insertarInicio(TLista &lista, tipodato valor) {
	tNodo q;
	q = new(struct nodo);  //solicita nuevo nodo
	q->info = valor; //guarda el nuevo valor en el campo info del nodo
	q->sig = lista.inicio; //le asigna el valor del inicio de la lista
	if (lista.ultimo==nullptr) lista.ultimo=q;
	lista.inicio  = q;
}

//procedimiento que permite agregar un nuevo nodo al FINAL de la lista
void insertarFinal(TLista &lista, tipodato valor){
	tNodo q = new(struct nodo); //define y solicita nuevo nodo en q
	q->info  = valor;
	q->sig = nullptr;
	if (lista.inicio==nullptr) 
		lista.inicio = q; 
	else  
		lista.ultimo->sig=q; //se enlaza el ultimo nodo con el nuevo
	lista.ultimo=q; //el nuevo nodo pasa a ser el ultimo nodo
}

//procedimiento que permite agregar un nuevo nodo ANTES de otro que contiene una determinada información	
void agregarAntesDe(TLista &lista, tipodato info, tipodato ref){
	bool band;
	tNodo nuevo, p, ant=nullptr;
	p=lista.inicio;
	band=true;
	while (p != nullptr && p->info!=ref  && band){
		if (p->sig != nullptr)    {
			ant= p;
			p=p->sig;
		}
		else
			band=false;
	}
	if (lista.inicio!=nullptr && band){
		nuevo = new (struct nodo);
		if (p == lista.inicio ){
			lista.inicio = nuevo;
			nuevo->sig = p;
		}
		else {
			ant->sig = nuevo;
			nuevo->sig=p;
		}
	}
}

//procedimiento que permite agregar un nuevo nodo DESPUÉS de otro que contiene una determinada información	
void agregarDespuesDe(TLista &lista, tipodato info, tipodato ref){
	bool band;
	tNodo nuevo, p;
	p=lista.inicio;
	band=true;
	while (p != nullptr && p->info!=ref  && band) {
		if (p->sig != nullptr)
			p=p->sig;
		else
			band=false;
	}
	if (lista.inicio!=nullptr && band) {
		nuevo = new(struct nodo);
		nuevo->info=info;
		nuevo->sig = p->sig;
		p->sig=nuevo;
		if (p==lista.ultimo) lista.ultimo=nuevo;
	}
	else
		cout<<"el dato dado como referencia no existe: "<<ref;
}

//Procedimiento que permite agregar un nuevo nodo en una LISTA ORDENADA
void agregarOrdenado (TLista &lista, tipodato info){
	
	tNodo nuevo, p, ant=nullptr;
	
	p=lista.inicio;
	while (p != nullptr && p->info<info ){
		ant= p;
		p=p->sig;
	}
	if (p==nullptr) { 
		nuevo = new (struct nodo);
		nuevo->info=info;
		nuevo->sig=nullptr;
		lista.ultimo=nuevo;
		ant->sig=nuevo;
		if (lista.inicio==nullptr) lista.inicio=nuevo;
	}
	else {
		if (p->info!=info){
			nuevo = new (struct nodo);
			if (p == lista.inicio ){
				lista.inicio = nuevo;
				nuevo->sig = p;
			}  
			else {
				ant->sig = nuevo;
				nuevo->sig=p;
			}
		}
	}
}
	
//********************E L I M I N A C I O N************************************

//procedimiento que permite eliminar el primer nodo de la lista
void eliminarPrimero(TLista &lista) {
	tNodo q;
	if (lista.inicio!=nullptr) { //se controla que la lista tenga nodos
		q=lista.inicio;
		lista.inicio=lista.inicio->sig;
		if (lista.ultimo==q) lista.ultimo=nullptr;
		free(q); //se devuelve q al espacio de nodos disponibles
	}
}

//procedimiento que permite eliminar el ultimo nodo de la lista
void eliminarUltimo(TLista &lista) {
	tNodo p,ant;
	if (lista.inicio!=nullptr) { //se controla que la lista tenga nodos
		p=lista.inicio;
		while(p!=lista.ultimo) {
			ant=p;
			p=p->sig;}
		if (p==lista.inicio) {
			lista.inicio=nullptr;
			lista.ultimo=nullptr;
		}
		else {
			ant->sig=nullptr;
			lista.ultimo=ant;
		}
		free(p); //se devuelve q al espacio de nodos disponibles
	}
}

//procedimiento que permite eliminar el nodo con determinada información
void eliminarDato(TLista &lista, tipodato dato){
	tNodo p,ant;
	if (lista.inicio!=nullptr) { //se controla que la lista tenga nodos
		p=lista.inicio;
		while(p!=nullptr && p->info!=dato) {
			ant=p;
			p=p->sig;
		}
		if (p!=nullptr) {
			if (p==lista.inicio) {
				lista.inicio=lista.inicio->sig;
				if (p==lista.ultimo) lista.ultimo=nullptr;
			}
			else {
				ant->sig=p->sig;
				lista.ultimo=ant;
			}
			free(p); //se devuelve p al espacio de nodos disponibles
		}
	}
}

//procedimiento que permite eliminar el nodo anterior al que tiene una determinada información
void eliminarElementoAntes(TLista &lista, tipodato ref) {
	tNodo p, ant,aux;
	if(lista.inicio!=nullptr) {
		p = lista.inicio;
		while ((p!=nullptr) && (p->info!=ref)){
			if(p!=lista.inicio)
				aux=ant;
			ant=p;
			p = p->sig;
		}
		if ((p!=lista.inicio) && (p!=nullptr)) {
			if (ant!=lista.inicio)
				aux->sig=p;
			else
				lista.inicio=p;
			free(ant);
		}
	}
}

//procedimiento que permite eliminar el nodo posterior al que tiene una determinada información
void eliminarElementoDespues(TLista &lista, tipodato ref) {
	tNodo p, q;
	if(lista.inicio!=nullptr) {
		p = lista.inicio;
		while ((p!=nullptr) && (p->info!=ref)) p = p->sig;
		if (p!=nullptr) {
			q=p->sig;
			if (q!=nullptr) {
				if(q!=lista.ultimo) p->sig=q->sig;
				else {
					p->sig=nullptr;
					lista.ultimo=p;
				}
				free(q);
			}
		}
	}
}

//procedimiento que permite eliminar un nodo en una lista ordenada
void eliminarElementoOrdenada(TLista &lista, tipodato dato) {
	tNodo p, ant;
	if(lista.inicio!=nullptr) {
		p = lista.inicio;
		while ((p!=nullptr) && (p->info<dato)) {
			ant=p;
			p = p->sig;
		}
		if ((p!=nullptr) && (p->info==dato)) {
			if (p==lista.inicio) {
				lista.inicio=p->sig;
				if (lista.ultimo==p) lista.ultimo=nullptr;}
			else {
				ant->sig=p->sig;
				if (lista.ultimo==p) lista.ultimo=ant;}
			free(p);
		}
	}
}

//*******************R E C O R R I D O*****************************************
void recorrer(TLista lista) {
	tNodo p;
	p=lista.inicio;
	while (p!=nullptr) {
		cout<<p->info<<"\t";
		p=p->sig;
	}
}

bool listaVacia(TLista lista) {
	return lista.inicio == nullptr;
}

int longitudLista(TLista lista) {
	int n = 0;
	for (tNodo p = lista.inicio; p != nullptr; p = p->sig)
		++n;
	return n;
}

void recorrerComoCaracteres(TLista lista) {
	for (tNodo p = lista.inicio; p != nullptr; p = p->sig) {
		cout << p->info;
		if (p->sig != nullptr)
			cout << " -> ";
	}
}

void vaciarLista(TLista &lista) {
	while (lista.inicio != nullptr)
		eliminarPrimero(lista);
}

//**********************B U S Q U E D A*****************************************
//Ambas funciones devuelven V o F dependiendo si el dato se encuentra o no en la
//lista. En la primera la lista está desordenada. En la segunda se considera una
//lista ordenada

bool busquedaDesordenada(TLista lista, tipodato dato) {
	tNodo p;
	bool encontrado=false;
	if(lista.inicio!=nullptr) {
		p = lista.inicio;
		while ((p!=nullptr) && (p->info!=dato))
			p = p->sig;
		if (p!=nullptr)
			encontrado=true;
	}
	return (encontrado);
}

bool busquedaOrdenada(TLista lista, tipodato dato) {
	tNodo p;
	bool encontrado=false;
	if(lista.inicio!=nullptr) {
		p = lista.inicio;
		while ((p!=nullptr) && (p->info<dato))
			p = p->sig;
		if ((p!=nullptr) && (p->info==dato))
			encontrado=true;
	}
	return (encontrado);
}

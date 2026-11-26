//TAD LISTA DOBLE DINAMICA
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
typedef char ldd_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DEL NODO DOBLE
struct ldd_tnodo{
	ldd_tipodato elem; //Nodo guarda un dato
	ldd_tnodo* sig;	//Puntero al siguiente nodo
	ldd_tnodo* ant; //Puntero al nodo anterior
};

typedef ldd_tnodo* tlistaD;

//CREAR LISTA
void CrearLista(tlistaD &lista){ //Inicializa la lista en NULL
	lista = NULL;
}

//VERIFICA SI LA LISTA ESTA VACIA
bool ListaVacia(tlistaD lista){
	return (lista == NULL);
}

//INSERTAR AL PRINCIPIO
void InsertarPrincipio(tlistaD &lista, const ldd_tipodato valor){
	tlistaD nuevo = new(struct ldd_tnodo); //Crea el nuevo nodo
	strcpy(nuevo->elem, valor);
	nuevo->sig = lista; //El nuevo apunta al viejo primero
	nuevo->ant = NULL;  //Al ser primero, no hay anterior
	
	if(!ListaVacia(lista)){
		lista->ant = nuevo; //El viejo primero apunta hacia atras al nuevo
	}
	lista = nuevo; //El nuevo es el primer nodo
}

//INSERTAR AL FINAL
void InsertarFinal(tlistaD &lista, const ldd_tipodato valor){
	tlistaD nuevo = new(struct ldd_tnodo);
	strcpy(nuevo->elem, valor);
	nuevo->sig = NULL; //Al ser ultimo, no hay siguiente
	
	if(ListaVacia(lista)){
		nuevo->ant = NULL;
		lista = nuevo;
	}else{
		tlistaD aux = lista;
		while(aux->sig != NULL){ //Busca el final
			aux = aux->sig;
		}
		aux->sig = nuevo; //El ex-ultimo apunta al nuevo
		nuevo->ant = aux; //El nuevo apunta hacia atras al ex-ultimo
	}
}

//ELIMINAR AL PRINCIPIO
void EliminarPrincipio(tlistaD &lista, ldd_tipodato valor){
	tlistaD aux;
	if(!ListaVacia(lista)){
		aux = lista;
		strcpy(valor, aux->elem);
		lista = lista->sig; //Avanza la cabecera
		if(lista != NULL){ //Si quedaron nodos
			lista->ant = NULL; //El nuevo primero ya no tiene anterior
		}
		delete aux;
	}
}

//ELIMINAR AL FINAL
void EliminarFinal(tlistaD &lista, ldd_tipodato valor){
	if(!ListaVacia(lista)){
		tlistaD aux = lista;
		while(aux->sig != NULL){ //Llega al ultimo
			aux = aux->sig;
		}
		strcpy(valor, aux->elem);
		if(aux->ant != NULL){ //Si hay mas de un nodo
			aux->ant->sig = NULL; //El anteultimo pasa a ser ultimo
		}else{ //Si era el unico nodo
			lista = NULL; //La lista queda vacia
		}
		delete aux;
	}
}

//MUESTRA HACIA ADELANTE
void Muestra(tlistaD lista){
	tlistaD aux = lista;
	if(ListaVacia(lista)){
		cout<<"La lista ta vacia"<<endl;
	}else{
		while(aux != NULL){
			cout<<aux->elem<<" ";
			aux = aux->sig;
		}
		cout<<endl;
	}
}

//TAD LISTA CIRCULAR SIMPLE DINAMICA
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
typedef char lcsd_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DEL NODO
struct lcsd_tnodo{
	lcsd_tipodato elem; //Nodo guarda un dato
	lcsd_tnodo* sig;    //Nodo guarda un puntero al siguiente nodo
};

typedef lcsd_tnodo* tlistaCS;

//CREAR LISTA
void CrearLista(tlistaCS &lista){ //Inicializa la lista en NULL
	lista = NULL;
}

//VERIFICA SI LA LISTA ESTA VACIA
bool ListaVacia(tlistaCS lista){
	return (lista == NULL);
}

//INSERTAR AL PRINCIPIO
void InsertarPrincipio(tlistaCS &lista, const lcsd_tipodato valor){
	tlistaCS nuevo = new(struct lcsd_tnodo);
	strcpy(nuevo->elem, valor);
	
	if(ListaVacia(lista)){
		nuevo->sig = nuevo;
		lista = nuevo;
	}else{
		tlistaCS ultimo = lista;
		while(ultimo->sig != lista){
			ultimo = ultimo->sig;
		}
		nuevo->sig = lista;
		ultimo->sig = nuevo;
		lista = nuevo;
	}
}

//INSERTAR AL FINAL
void InsertarFinal(tlistaCS &lista, const lcsd_tipodato valor){
	tlistaCS nuevo = new(struct lcsd_tnodo);
	strcpy(nuevo->elem, valor);
	
	if(ListaVacia(lista)){
		nuevo->sig = nuevo;
		lista = nuevo;
	}else{
		tlistaCS ultimo = lista;
		while(ultimo->sig != lista){
			ultimo = ultimo->sig;
		}
		ultimo->sig = nuevo;
		nuevo->sig = lista;
	}
}

//INSERTAR ORDENADO (ASCENDENTE)
void InsertarOrdenado(tlistaCS &lista, const lcsd_tipodato valor){
	tlistaCS nuevo = new(struct lcsd_tnodo);
	strcpy(nuevo->elem, valor);
	
	//Caso 1: Lista vacia
	if(ListaVacia(lista)){
		nuevo->sig = nuevo;
		lista = nuevo;
		return;
	}
	
	//Caso 2: Insercion en cabeza (menor o igual al primer elemento)
	if(strcmp(valor, lista->elem) <= 0){
		tlistaCS ultimo = lista;
		while(ultimo->sig != lista){
			ultimo = ultimo->sig;
		}
		nuevo->sig = lista;
		ultimo->sig = nuevo;
		lista = nuevo;
		return;
	}
	
	//Caso 3: Insercion intermedia o al final
	tlistaCS anterior = lista;
	tlistaCS actual = lista->sig;
	
	while(actual != lista && strcmp(actual->elem, valor) < 0){
		anterior = actual;
		actual = actual->sig;
	}
	
	nuevo->sig = actual;
	anterior->sig = nuevo;
}

//ELIMINAR AL PRINCIPIO
void EliminarPrincipio(tlistaCS &lista, lcsd_tipodato valor){
	if(!ListaVacia(lista)){
		strcpy(valor, lista->elem);
		if(lista->sig == lista){
			delete lista;
			lista = NULL;
		}else{
			tlistaCS ultimo = lista;
			while(ultimo->sig != lista){
				ultimo = ultimo->sig;
			}
			tlistaCS aux = lista;
			lista = lista->sig;
			ultimo->sig = lista;
			delete aux;
		}
	}
}

//ELIMINAR AL FINAL
void EliminarFinal(tlistaCS &lista, lcsd_tipodato valor){
	if(!ListaVacia(lista)){
		if(lista->sig == lista){
			strcpy(valor, lista->elem);
			delete lista;
			lista = NULL;
		}else{
			tlistaCS actual = lista;
			tlistaCS anterior = NULL;
			
			while(actual->sig != lista){
				anterior = actual;
				actual = actual->sig;
			}
			strcpy(valor, actual->elem);
			anterior->sig = lista;
			delete actual;
		}
	}
}

//ELIMINAR DESPUES DE UN VALOR DE REFERENCIA
void EliminarDespuesDe(tlistaCS &lista, const lcsd_tipodato valorRef){
	if(ListaVacia(lista)) return;
	
	tlistaCS ref = lista;
	do{
		if(strcmp(ref->elem, valorRef) == 0) break;
		ref = ref->sig;
	}while(ref != lista);
	
	if(strcmp(ref->elem, valorRef) != 0) return;
	
	tlistaCS aEliminar = ref->sig;
	
	if(aEliminar == ref){
		delete aEliminar;
		lista = NULL;
		return;
	}
	
	if(aEliminar == lista){
		lista = aEliminar->sig;
	}
	
	ref->sig = aEliminar->sig;
	delete aEliminar;
}

//ELIMINAR ANTES DE UN VALOR DE REFERENCIA
void EliminarAntesDe(tlistaCS &lista, const lcsd_tipodato valorRef){
	if(ListaVacia(lista) || lista->sig == lista) return;
	
	tlistaCS ref = lista;
	do{
		if(strcmp(ref->elem, valorRef) == 0) break;
		ref = ref->sig;
	}while(ref != lista);
	
	if(strcmp(ref->elem, valorRef) != 0) return;
	
	tlistaCS p = lista;
	while(p->sig->sig != ref){
		p = p->sig;
	}
	
	tlistaCS aEliminar = p->sig;
	
	if(aEliminar == lista){
		lista = ref;
	}
	
	p->sig = ref;
	delete aEliminar;
}

//VACIAR LISTA
void Vaciar(tlistaCS &lista){
	lcsd_tipodato aux;
	while(!ListaVacia(lista)){
		EliminarPrincipio(lista, aux);
	}
}

//MUESTRA
void Muestra(tlistaCS lista){
	if(ListaVacia(lista)){
		cout<<"La lista ta vacia"<<endl;
	}else{
		tlistaCS aux = lista;
		do{
			cout<<aux->elem<<" ";
			aux = aux->sig;
		}while(aux != lista);
		cout<<endl;
	}
}

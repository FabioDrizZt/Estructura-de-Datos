//TAD LISTA CIRCULAR DOBLE DINAMICA
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
typedef char lcdd_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DEL NODO DOBLE
struct lcdd_tnodo{
	lcdd_tipodato elem; //Nodo guarda un dato
	lcdd_tnodo* sig;    //Puntero al siguiente nodo
	lcdd_tnodo* ant;    //Puntero al nodo anterior
};

typedef lcdd_tnodo* tlistaCD;

//CREAR LISTA
void CrearLista(tlistaCD &lista){ //Inicializa la lista en NULL
	lista = NULL;
}

//VERIFICA SI LA LISTA ESTA VACIA
bool ListaVacia(tlistaCD lista){
	return (lista == NULL);
}

//INSERTAR AL PRINCIPIO
void InsertarPrincipio(tlistaCD &lista, const lcdd_tipodato valor){
	tlistaCD nuevo = new(struct lcdd_tnodo);
	strcpy(nuevo->elem, valor);
	
	if(ListaVacia(lista)){
		nuevo->sig = nuevo;
		nuevo->ant = nuevo;
		lista = nuevo;
	}else{
		tlistaCD ultimo = lista->ant;
		nuevo->sig = lista;
		nuevo->ant = ultimo;
		ultimo->sig = nuevo;
		lista->ant = nuevo;
		lista = nuevo;
	}
}

//INSERTAR AL FINAL
void InsertarFinal(tlistaCD &lista, const lcdd_tipodato valor){
	tlistaCD nuevo = new(struct lcdd_tnodo);
	strcpy(nuevo->elem, valor);
	
	if(ListaVacia(lista)){
		nuevo->sig = nuevo;
		nuevo->ant = nuevo;
		lista = nuevo;
	}else{
		tlistaCD ultimo = lista->ant;
		nuevo->sig = lista;
		nuevo->ant = ultimo;
		ultimo->sig = nuevo;
		lista->ant = nuevo;
	}
}

//INSERTAR ORDENADO (ASCENDENTE)
void InsertarOrdenado(tlistaCD &lista, const lcdd_tipodato valor){
	if(ListaVacia(lista) || strcmp(valor, lista->elem) <= 0){
		InsertarPrincipio(lista, valor);
		return;
	}
	
	if(strcmp(valor, lista->ant->elem) >= 0){
		InsertarFinal(lista, valor);
		return;
	}
	
	tlistaCD actual = lista->sig;
	while(actual != lista && strcmp(actual->elem, valor) < 0){
		actual = actual->sig;
	}
	
	tlistaCD nuevo = new(struct lcdd_tnodo);
	strcpy(nuevo->elem, valor);
	nuevo->sig = actual;
	nuevo->ant = actual->ant;
	actual->ant->sig = nuevo;
	actual->ant = nuevo;
}

//ELIMINAR AL PRINCIPIO
void EliminarPrincipio(tlistaCD &lista, lcdd_tipodato valor){
	if(!ListaVacia(lista)){
		strcpy(valor, lista->elem);
		if(lista->sig == lista){
			delete lista;
			lista = NULL;
		}else{
			tlistaCD aux = lista;
			tlistaCD ultimo = lista->ant;
			lista = lista->sig;
			lista->ant = ultimo;
			ultimo->sig = lista;
			delete aux;
		}
	}
}

//ELIMINAR AL FINAL
void EliminarFinal(tlistaCD &lista, lcdd_tipodato valor){
	if(!ListaVacia(lista)){
		if(lista->sig == lista){
			strcpy(valor, lista->elem);
			delete lista;
			lista = NULL;
		}else{
			tlistaCD ultimo = lista->ant;
			strcpy(valor, ultimo->elem);
			tlistaCD anteultimo = ultimo->ant;
			anteultimo->sig = lista;
			lista->ant = anteultimo;
			delete ultimo;
		}
	}
}

//ELIMINAR DESPUES DE UN VALOR DE REFERENCIA
void EliminarDespuesDe(tlistaCD &lista, const lcdd_tipodato valorRef){
	if(ListaVacia(lista)) return;
	
	tlistaCD ref = lista;
	do{
		if(strcmp(ref->elem, valorRef) == 0) break;
		ref = ref->sig;
	}while(ref != lista);
	
	if(strcmp(ref->elem, valorRef) != 0) return;
	
	tlistaCD aEliminar = ref->sig;
	
	if(aEliminar == ref){
		delete aEliminar;
		lista = NULL;
		return;
	}
	
	if(aEliminar == lista){
		lista = aEliminar->sig;
	}
	
	ref->sig = aEliminar->sig;
	aEliminar->sig->ant = ref;
	delete aEliminar;
}

//ELIMINAR ANTES DE UN VALOR DE REFERENCIA
void EliminarAntesDe(tlistaCD &lista, const lcdd_tipodato valorRef){
	if(ListaVacia(lista) || lista->sig == lista) return;
	
	tlistaCD ref = lista;
	do{
		if(strcmp(ref->elem, valorRef) == 0) break;
		ref = ref->sig;
	}while(ref != lista);
	
	if(strcmp(ref->elem, valorRef) != 0) return;
	
	tlistaCD aEliminar = ref->ant;
	
	if(aEliminar == ref){
		delete aEliminar;
		lista = NULL;
		return;
	}
	
	if(aEliminar == lista){
		lista = ref;
	}
	
	aEliminar->ant->sig = ref;
	ref->ant = aEliminar->ant;
	delete aEliminar;
}

//VACIAR LISTA
void Vaciar(tlistaCD &lista){
	lcdd_tipodato aux;
	while(!ListaVacia(lista)){
		EliminarPrincipio(lista, aux);
	}
}

//MUESTRA HACIA ADELANTE
void Muestra(tlistaCD lista){
	if(ListaVacia(lista)){
		cout<<"La lista ta vacia"<<endl;
	}else{
		tlistaCD aux = lista;
		do{
			cout<<aux->elem<<" ";
			aux = aux->sig;
		}while(aux != lista);
		cout<<endl;
	}
}

//MUESTRA HACIA ATRAS
void MuestraAtras(tlistaCD lista){
	if(ListaVacia(lista)){
		cout<<"La lista ta vacia"<<endl;
	}else{
		tlistaCD aux = lista->ant;
		do{
			cout<<aux->elem<<" ";
			aux = aux->ant;
		}while(aux != lista->ant);
		cout<<endl;
	}
}

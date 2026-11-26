//TAD LISTA SIMPLE DINAMICA
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
typedef char lsd_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DEL NODO
struct lsd_tnodo{
	lsd_tipodato elem; //Nodo guarda un dato
	lsd_tnodo* sig;	//Nodo guarda un puntero al siguiente nodo
};

typedef lsd_tnodo* tlistaS;

//CREAR LISTA
void CrearLista(tlistaS &lista){ //Inicializa la lista en NULL
	lista = NULL;
}

//VERIFICA SI LA LISTA ESTA VACIA
bool ListaVacia(tlistaS lista){
	return (lista == NULL);
}

//INSERTAR AL PRINCIPIO
void InsertarPrincipio(tlistaS &lista, const lsd_tipodato valor){
	tlistaS nuevo = new(struct lsd_tnodo); //Crea el nuevo nodo
	strcpy(nuevo->elem, valor); //Guarda el dato en el nodo
	nuevo->sig = lista; //El nuevo nodo apunta al que antes era el primero
	lista = nuevo; //La lista ahora empieza en el nuevo nodo
}

//INSERTAR AL FINAL
void InsertarFinal(tlistaS &lista, const lsd_tipodato valor){
	tlistaS nuevo = new(struct lsd_tnodo);
	strcpy(nuevo->elem, valor);
	nuevo->sig = NULL;
	
	if(ListaVacia(lista)){
		lista = nuevo; //Si esta vacia, el nuevo es el primero
	}else{
		tlistaS aux = lista;
		while(aux->sig != NULL){ //Recorre hasta el ultimo nodo
			aux = aux->sig;
		}
		aux->sig = nuevo; //El ultimo apunta al nuevo
	}
}

//ELIMINAR AL PRINCIPIO
void EliminarPrincipio(tlistaS &lista, lsd_tipodato valor){
	tlistaS aux;
	
	if(!ListaVacia(lista)){ //Si no esta vacia
		aux = lista; //Aux guarda el primer nodo
		strcpy(valor, aux->elem); //Devuelve el dato
		lista = lista->sig; //La lista avanza al siguiente
		delete aux; //Borra el nodo extraido
	}
}

//ELIMINAR AL FINAL
void EliminarFinal(tlistaS &lista, lsd_tipodato valor){
	if(!ListaVacia(lista)){ //Si no esta vacia
		if(lista->sig == NULL){ //Si hay un solo nodo
			strcpy(valor, lista->elem);
			delete lista;
			lista = NULL;
		}else{ //Si hay mas de uno
			tlistaS actual = lista;
			tlistaS anterior = NULL;
			
			while(actual->sig != NULL){ //Llega hasta el final
				anterior = actual;
				actual = actual->sig;
			}
			strcpy(valor, actual->elem);
			anterior->sig = NULL; //El anteultimo ahora es el ultimo
			delete actual; //Borra el antiguo ultimo
		}
	}
}

void Vaciar(tlistaS &p){
	lsd_tipodato aux;
	while(!ListaVacia(p)) { //Recorre hasta llegar al fondo
		EliminarFinal(p, aux);
	} 
}

//INSERTAR ORDENADO
void InsertarOrdenado(tlistaS &lista, const lsd_tipodato valor){
	tlistaS nuevo = new(struct lsd_tnodo);
	strcpy(nuevo->elem, valor);
	nuevo->sig = NULL;
	
	if(ListaVacia(lista) || strcmp(lista->elem, valor) >= 0){ //Si esta vacia o va primero
		nuevo->sig = lista;
		lista = nuevo;
	} else {
		tlistaS actual = lista;
		tlistaS anterior = NULL;
		
		while(actual != NULL && strcmp(actual->elem, valor) < 0){
			anterior = actual;
			actual = actual->sig;
		}
		
		nuevo->sig = actual;
		anterior->sig = nuevo;
	}
}

//MUESTRA
void Muestra(tlistaS lista){
	tlistaS aux = lista;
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

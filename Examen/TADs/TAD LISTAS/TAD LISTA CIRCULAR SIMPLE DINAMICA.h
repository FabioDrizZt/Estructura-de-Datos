//TAD LISTA CIRCULAR SIMPLE DINAMICA
#include <iostream>
using namespace std;

typedef int lcsd_tipodato; //Tipo de dato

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
void InsertarPrincipio(tlistaCS &lista, lcsd_tipodato valor){
	tlistaCS nuevo = new(struct lcsd_tnodo); //Crea el nuevo nodo
	nuevo->elem = valor;
	
	if(ListaVacia(lista)){
		nuevo->sig = nuevo; //Se apunta a si mismo cerrando el ciclo
		lista = nuevo;
	}else{
		//Recorre hasta el ultimo nodo para actualizar su enlace
		tlistaCS ultimo = lista;
		while(ultimo->sig != lista){
			ultimo = ultimo->sig;
		}
		nuevo->sig = lista;   //El nuevo apunta al viejo inicio
		ultimo->sig = nuevo;  //El ultimo apunta al nuevo inicio
		lista = nuevo;        //La cabecera ahora es el nuevo nodo
	}
}

//INSERTAR AL FINAL
void InsertarFinal(tlistaCS &lista, lcsd_tipodato valor){
	tlistaCS nuevo = new(struct lcsd_tnodo);
	nuevo->elem = valor;
	
	if(ListaVacia(lista)){
		nuevo->sig = nuevo; //Se apunta a si mismo
		lista = nuevo;
	}else{
		tlistaCS ultimo = lista;
		while(ultimo->sig != lista){ //Busca el ultimo nodo
			ultimo = ultimo->sig;
		}
		ultimo->sig = nuevo; //El ultimo apunta al nuevo
		nuevo->sig = lista;  //El nuevo apunta al inicio cerrando el ciclo
	}
}

//INSERTAR ORDENADO (ASCENDENTE)
void InsertarOrdenado(tlistaCS &lista, lcsd_tipodato valor){
	tlistaCS nuevo = new(struct lcsd_tnodo);
	nuevo->elem = valor;
	
	//Caso 1: Lista vacia
	if(ListaVacia(lista)){
		nuevo->sig = nuevo;
		lista = nuevo;
		return;
	}
	
	//Caso 2: El nuevo valor va al principio (menor o igual al primer elemento)
	if(valor <= lista->elem){
		tlistaCS ultimo = lista;
		while(ultimo->sig != lista){
			ultimo = ultimo->sig;
		}
		nuevo->sig = lista;
		ultimo->sig = nuevo;
		lista = nuevo; //Actualiza el puntero inicio
		return;
	}
	
	//Caso 3: Insercion intermedia o al final
	tlistaCS anterior = lista;
	tlistaCS actual = lista->sig;
	
	while(actual != lista && actual->elem < valor){
		anterior = actual;
		actual = actual->sig;
	}
	
	nuevo->sig = actual;
	anterior->sig = nuevo;
}

//ELIMINAR AL PRINCIPIO
void EliminarPrincipio(tlistaCS &lista, lcsd_tipodato &valor){
	if(!ListaVacia(lista)){
		valor = lista->elem;
		if(lista->sig == lista){ //Unico nodo
			delete lista;
			lista = NULL;
		}else{
			tlistaCS ultimo = lista;
			while(ultimo->sig != lista){ //Busca el ultimo nodo
				ultimo = ultimo->sig;
			}
			tlistaCS aux = lista;
			lista = lista->sig;       //Avanza el inicio
			ultimo->sig = lista;      //El ultimo apunta al nuevo inicio
			delete aux;               //Libera memoria del viejo inicio
		}
	}
}

//ELIMINAR AL FINAL
void EliminarFinal(tlistaCS &lista, lcsd_tipodato &valor){
	if(!ListaVacia(lista)){
		if(lista->sig == lista){ //Unico nodo
			valor = lista->elem;
			delete lista;
			lista = NULL;
		}else{
			tlistaCS actual = lista;
			tlistaCS anterior = NULL;
			
			while(actual->sig != lista){ //Llega hasta el ultimo nodo
				anterior = actual;
				actual = actual->sig;
			}
			valor = actual->elem;
			anterior->sig = lista; //El anteultimo ahora apunta a lista
			delete actual;         //Libera el ultimo nodo
		}
	}
}

//ELIMINAR DESPUES DE UN VALOR DE REFERENCIA
void EliminarDespuesDe(tlistaCS &lista, lcsd_tipodato valorRef){
	if(ListaVacia(lista)) return;
	
	//Busca el nodo con valorRef
	tlistaCS ref = lista;
	do{
		if(ref->elem == valorRef) break;
		ref = ref->sig;
	}while(ref != lista);
	
	if(ref->elem != valorRef) return; //No encontrado
	
	tlistaCS aEliminar = ref->sig;
	
	//Si solo hay un nodo en la lista
	if(aEliminar == ref){
		delete aEliminar;
		lista = NULL;
		return;
	}
	
	//Si el nodo a eliminar es el apuntado por lista (inicio)
	if(aEliminar == lista){
		lista = aEliminar->sig;
	}
	
	ref->sig = aEliminar->sig;
	delete aEliminar;
}

//ELIMINAR ANTES DE UN VALOR DE REFERENCIA
void EliminarAntesDe(tlistaCS &lista, lcsd_tipodato valorRef){
	if(ListaVacia(lista) || lista->sig == lista) return;
	
	//Busca el nodo con valorRef
	tlistaCS ref = lista;
	do{
		if(ref->elem == valorRef) break;
		ref = ref->sig;
	}while(ref != lista);
	
	if(ref->elem != valorRef) return; //No encontrado
	
	//Recorre para ubicar el nodo a eliminar y su predecesor
	tlistaCS p = lista;
	while(p->sig->sig != ref){
		p = p->sig;
	}
	
	tlistaCS aEliminar = p->sig;
	
	//Si el nodo a eliminar es el apuntado por lista (inicio)
	if(aEliminar == lista){
		lista = ref; //El nuevo inicio pasa a ser ref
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

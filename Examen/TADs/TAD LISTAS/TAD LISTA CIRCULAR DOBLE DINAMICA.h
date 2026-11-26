//TAD LISTA CIRCULAR DOBLE DINAMICA
#include <iostream>
using namespace std;

typedef int lcdd_tipodato; //Tipo de dato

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
void InsertarPrincipio(tlistaCD &lista, lcdd_tipodato valor){
	tlistaCD nuevo = new(struct lcdd_tnodo);
	nuevo->elem = valor;
	
	if(ListaVacia(lista)){
		nuevo->sig = nuevo;
		nuevo->ant = nuevo;
		lista = nuevo;
	}else{
		tlistaCD ultimo = lista->ant; //En lista circular doble, el anterior al primero es el ultimo O(1)
		nuevo->sig = lista;
		nuevo->ant = ultimo;
		ultimo->sig = nuevo;
		lista->ant = nuevo;
		lista = nuevo; //El nuevo pasa a ser el inicio
	}
}

//INSERTAR AL FINAL
void InsertarFinal(tlistaCD &lista, lcdd_tipodato valor){
	tlistaCD nuevo = new(struct lcdd_tnodo);
	nuevo->elem = valor;
	
	if(ListaVacia(lista)){
		nuevo->sig = nuevo;
		nuevo->ant = nuevo;
		lista = nuevo;
	}else{
		tlistaCD ultimo = lista->ant; //Acceso directo al ultimo en O(1)
		nuevo->sig = lista;
		nuevo->ant = ultimo;
		ultimo->sig = nuevo;
		lista->ant = nuevo;
		//lista no cambia, sigue apuntando al primer elemento
	}
}

//INSERTAR ORDENADO (ASCENDENTE)
void InsertarOrdenado(tlistaCD &lista, lcdd_tipodato valor){
	//Caso 1: Lista vacia o valor menor o igual al primer elemento
	if(ListaVacia(lista) || valor <= lista->elem){
		InsertarPrincipio(lista, valor);
		return;
	}
	
	//Caso 2: Valor mayor o igual al ultimo elemento
	if(valor >= lista->ant->elem){
		InsertarFinal(lista, valor);
		return;
	}
	
	//Caso 3: Insercion intermedia
	tlistaCD actual = lista->sig;
	while(actual != lista && actual->elem < valor){
		actual = actual->sig;
	}
	
	tlistaCD nuevo = new(struct lcdd_tnodo);
	nuevo->elem = valor;
	nuevo->sig = actual;
	nuevo->ant = actual->ant;
	actual->ant->sig = nuevo;
	actual->ant = nuevo;
}

//ELIMINAR AL PRINCIPIO
void EliminarPrincipio(tlistaCD &lista, lcdd_tipodato &valor){
	if(!ListaVacia(lista)){
		valor = lista->elem;
		if(lista->sig == lista){ //Unico nodo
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
void EliminarFinal(tlistaCD &lista, lcdd_tipodato &valor){
	if(!ListaVacia(lista)){
		if(lista->sig == lista){ //Unico nodo
			valor = lista->elem;
			delete lista;
			lista = NULL;
		}else{
			tlistaCD ultimo = lista->ant;
			valor = ultimo->elem;
			tlistaCD anteultimo = ultimo->ant;
			anteultimo->sig = lista;
			lista->ant = anteultimo;
			delete ultimo;
		}
	}
}

//ELIMINAR DESPUES DE UN VALOR DE REFERENCIA
void EliminarDespuesDe(tlistaCD &lista, lcdd_tipodato valorRef){
	if(ListaVacia(lista)) return;
	
	//Busca el nodo con valorRef
	tlistaCD ref = lista;
	do{
		if(ref->elem == valorRef) break;
		ref = ref->sig;
	}while(ref != lista);
	
	if(ref->elem != valorRef) return; //No encontrado
	
	tlistaCD aEliminar = ref->sig;
	
	//Si solo hay un nodo
	if(aEliminar == ref){
		delete aEliminar;
		lista = NULL;
		return;
	}
	
	//Si el nodo a eliminar es la cabecera
	if(aEliminar == lista){
		lista = aEliminar->sig;
	}
	
	ref->sig = aEliminar->sig;
	aEliminar->sig->ant = ref;
	delete aEliminar;
}

//ELIMINAR ANTES DE UN VALOR DE REFERENCIA
void EliminarAntesDe(tlistaCD &lista, lcdd_tipodato valorRef){
	if(ListaVacia(lista) || lista->sig == lista) return;
	
	//Busca el nodo con valorRef
	tlistaCD ref = lista;
	do{
		if(ref->elem == valorRef) break;
		ref = ref->sig;
	}while(ref != lista);
	
	if(ref->elem != valorRef) return; //No encontrado
	
	tlistaCD aEliminar = ref->ant;
	
	//Si solo habia un nodo
	if(aEliminar == ref){
		delete aEliminar;
		lista = NULL;
		return;
	}
	
	//Si el nodo a eliminar era la cabecera
	if(aEliminar == lista){
		lista = ref; //La cabecera pasa a ser ref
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
		tlistaCD aux = lista->ant; //Comienza por el ultimo
		do{
			cout<<aux->elem<<" ";
			aux = aux->ant;
		}while(aux != lista->ant);
		cout<<endl;
	}
}

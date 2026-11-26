//TAD LISTA CON CABECERA DINAMICA
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
typedef char lcd_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DEL NODO
struct lcd_tnodo{
	lcd_tipodato elem; //Nodo guarda un dato
	lcd_tnodo* sig;	//Nodo guarda un puntero al siguiente nodo
};

typedef lcd_tnodo* tlistaCab;

//CREAR LISTA (Inicializa el nodo centinela/cabecera permanente)
void CrearLista(tlistaCab &lista){
	lista = new(struct lcd_tnodo);
	lista->sig = NULL;
}

//VERIFICA SI LA LISTA ESTA VACIA
bool ListaVacia(tlistaCab lista){
	return (lista == NULL || lista->sig == NULL);
}

//INSERTAR AL PRINCIPIO (Despues del nodo cabecera)
void InsertarPrincipio(tlistaCab lista, const lcd_tipodato valor){
	tlistaCab nuevo = new(struct lcd_tnodo);
	strcpy(nuevo->elem, valor);
	nuevo->sig = lista->sig;
	lista->sig = nuevo;
}

//INSERTAR AL FINAL
void InsertarFinal(tlistaCab lista, const lcd_tipodato valor){
	tlistaCab nuevo = new(struct lcd_tnodo);
	strcpy(nuevo->elem, valor);
	nuevo->sig = NULL;
	
	tlistaCab aux = lista;
	while(aux->sig != NULL){
		aux = aux->sig;
	}
	aux->sig = nuevo;
}

//INSERTAR ORDENADO (ASCENDENTE)
void InsertarOrdenado(tlistaCab lista, const lcd_tipodato valor){
	tlistaCab actual = lista;
	
	while(actual->sig != NULL && strcmp(actual->sig->elem, valor) < 0){
		actual = actual->sig;
	}
	
	tlistaCab nuevo = new(struct lcd_tnodo);
	strcpy(nuevo->elem, valor);
	nuevo->sig = actual->sig;
	actual->sig = nuevo;
}

//ELIMINAR AL PRINCIPIO (Primer dato real despues de cabecera)
void EliminarPrincipio(tlistaCab lista, lcd_tipodato valor){
	if(!ListaVacia(lista)){
		tlistaCab aux = lista->sig;
		strcpy(valor, aux->elem);
		lista->sig = aux->sig;
		delete aux;
	}
}

//ELIMINAR AL FINAL
void EliminarFinal(tlistaCab lista, lcd_tipodato valor){
	if(!ListaVacia(lista)){
		tlistaCab anterior = lista;
		tlistaCab actual = lista->sig;
		
		while(actual->sig != NULL){
			anterior = actual;
			actual = actual->sig;
		}
		
		strcpy(valor, actual->elem);
		anterior->sig = NULL;
		delete actual;
	}
}

//ELIMINAR DESPUES DE UN VALOR DE REFERENCIA
void EliminarDespuesDe(tlistaCab lista, const lcd_tipodato valorRef){
	if(ListaVacia(lista)) return;
	
	tlistaCab p = lista->sig;
	while(p != NULL && strcmp(p->elem, valorRef) != 0){
		p = p->sig;
	}
	
	if(p != NULL && p->sig != NULL){
		tlistaCab aux = p->sig;
		p->sig = aux->sig;
		delete aux;
	}
}

//VACIAR LISTA (Elimina todos los datos pero conserva el nodo cabecera)
void Vaciar(tlistaCab lista){
	lcd_tipodato aux;
	while(!ListaVacia(lista)){
		EliminarPrincipio(lista, aux);
	}
}

//DESTRUIR LISTA (Libera los nodos de datos y el nodo cabecera)
void DestruirLista(tlistaCab &lista){
	if(lista != NULL){
		Vaciar(lista);
		delete lista;
		lista = NULL;
	}
}

//MUESTRA
void Muestra(tlistaCab lista){
	if(ListaVacia(lista)){
		cout<<"La lista ta vacia"<<endl;
	}else{
		tlistaCab aux = lista->sig;
		while(aux != NULL){
			cout<<aux->elem<<" ";
			aux = aux->sig;
		}
		cout<<endl;
	}
}

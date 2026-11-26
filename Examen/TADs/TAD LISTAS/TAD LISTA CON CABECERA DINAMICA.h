//TAD LISTA CON CABECERA DINAMICA
#include <iostream>
using namespace std;

typedef int lcd_tipodato; //Tipo de dato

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
void InsertarPrincipio(tlistaCab lista, lcd_tipodato valor){
	tlistaCab nuevo = new(struct lcd_tnodo);
	nuevo->elem = valor;
	nuevo->sig = lista->sig;
	lista->sig = nuevo;
}

//INSERTAR AL FINAL
void InsertarFinal(tlistaCab lista, lcd_tipodato valor){
	tlistaCab nuevo = new(struct lcd_tnodo);
	nuevo->elem = valor;
	nuevo->sig = NULL;
	
	tlistaCab aux = lista;
	while(aux->sig != NULL){ //Recorre hasta el ultimo nodo real
		aux = aux->sig;
	}
	aux->sig = nuevo;
}

//INSERTAR ORDENADO (ASCENDENTE)
//El centinela unifica todos los casos: nunca se modifica el puntero lista (CAB)
void InsertarOrdenado(tlistaCab lista, lcd_tipodato valor){
	tlistaCab actual = lista;
	
	while(actual->sig != NULL && actual->sig->elem < valor){
		actual = actual->sig;
	}
	
	tlistaCab nuevo = new(struct lcd_tnodo);
	nuevo->elem = valor;
	nuevo->sig = actual->sig;
	actual->sig = nuevo;
}

//ELIMINAR AL PRINCIPIO (Primer dato real despues de cabecera)
void EliminarPrincipio(tlistaCab lista, lcd_tipodato &valor){
	if(!ListaVacia(lista)){
		tlistaCab aux = lista->sig;
		valor = aux->elem;
		lista->sig = aux->sig;
		delete aux;
	}
}

//ELIMINAR AL FINAL
void EliminarFinal(tlistaCab lista, lcd_tipodato &valor){
	if(!ListaVacia(lista)){
		tlistaCab anterior = lista;
		tlistaCab actual = lista->sig;
		
		while(actual->sig != NULL){
			anterior = actual;
			actual = actual->sig;
		}
		
		valor = actual->elem;
		anterior->sig = NULL;
		delete actual;
	}
}

//ELIMINAR DESPUES DE UN VALOR DE REFERENCIA
void EliminarDespuesDe(tlistaCab lista, lcd_tipodato valorRef){
	if(ListaVacia(lista)) return;
	
	tlistaCab p = lista->sig;
	while(p != NULL && p->elem != valorRef){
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
		tlistaCab aux = lista->sig; //Comienza en el primer dato real
		while(aux != NULL){
			cout<<aux->elem<<" ";
			aux = aux->sig;
		}
		cout<<endl;
	}
}

//TAD LISTA SIMPLE DINAMICA
#include <iostream>
using namespace std;

typedef char lsd_tipodato; //Tipo de dato, se cambia a char para poder aceptar operadores también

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




//INSERTAR AL FINAL
void InsertarFinal(tlistaS &lista, lsd_tipodato valor){  //se usa como tope para insertar
	tlistaS nuevo = new(struct lsd_tnodo);
	nuevo->elem = valor;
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



//ELIMINAR AL FINAL
void EliminarFinal(tlistaS &lista, lsd_tipodato &valor){ //se usa como tope para eliminar
	if(!ListaVacia(lista)){ //Si no esta vacia
		if(lista->sig == NULL){ //Si hay un solo nodo
			valor = lista->elem;
			delete lista;
			lista = NULL;
		}else{ //Si hay mas de uno
			tlistaS actual = lista;
			tlistaS anterior = NULL;
			
			while(actual->sig != NULL){ //Llega hasta el final
				anterior = actual;
				actual = actual->sig;
			}
			valor = actual->elem;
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
void InsertarOrdenado(tlistaS &lista, lsd_tipodato valor){
	tlistaS nuevo = new(struct lsd_tnodo);
	nuevo->elem = valor;
	nuevo->sig = NULL;
	
	if(ListaVacia(lista) || lista->elem >= valor){ //Si esta vacia o va primero
		nuevo->sig = lista;
		lista = nuevo;
	} else {
		tlistaS actual = lista;
		tlistaS anterior = NULL;
		
		while(actual != NULL && actual->elem < valor){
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
		cout<<"La lista esta vacia"<<endl;
	}else{
		while(aux != NULL){
			cout<<aux->elem<<" ";
			aux = aux->sig;
		}
		cout<<endl;
	}
}

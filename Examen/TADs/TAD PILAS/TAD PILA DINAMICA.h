//TAD PILA DINAMICA
#include <iostream>
using namespace std;

typedef int pd_tipodato; //Tipo de dato

//ESTRUCTURA DEL NODO
struct pd_tnodo{
	pd_tipodato elem; //Nodo guarda un dato
	pd_tnodo* sig;	//Nodo guarda un puntero al siguiente nodo (el que esta debajo)
};

//ESTRUCTURA DE LA PILA
typedef pd_tnodo* tpilaD; //Puntero al tope de la pila

//CREAR PILA
void CrearPila(tpilaD &p){ //Inicializa la pila en NULL
	p = NULL;
}

//VERIFICA LA PILA ESTA VACIA
bool PilaVacia(tpilaD p){
	return (p == NULL);
}

//APILAR
void Apilar(tpilaD &p, pd_tipodato valor){
	tpilaD nuevo = new(struct pd_tnodo); //Crea el nuevo nodo
	nuevo->elem = valor; //Guarda el dato en el nodo
	nuevo->sig = p; //El nuevo nodo apunta al antiguo tope
	p = nuevo; //El tope pasa a ser el nuevo nodo
}

//DESAPILAR
void Desapilar(tpilaD &p, pd_tipodato &valor){
	tpilaD aux;
	
	if(!PilaVacia(p)){ //Si la pila no esta vacia
		aux = p; //Aux guarda el nodo que se va a eliminar
		valor = aux->elem; //Devuelve el dato del tope
		p = p->sig; //El tope avanza al siguiente nodo (el de abajo)
		delete aux; //Borra el nodo que se guardo
	}
}
//VACIAR
void Vaciar(tpilaD &p){
	pd_tipodato aux;
	while(!PilaVacia(p)) { //Recorre hasta llegar al fondo
		Desapilar(p, aux);
	} 
}

//MUESTRA
void Muestra(tpilaD p){
	tpilaD aux;
	
	if(PilaVacia(p)){ //Si esta vacia no muestra nada
		cout<<"Ta vacia la pila"<<endl;
	}else{ //Si no esta vacia
		aux = p; //Comienza a recorrer desde el tope
		
		while(aux != NULL){ //Recorre hasta llegar al fondo
			cout<<aux->elem<<" "; //Muestra el dato
			aux = aux->sig; //Avanza al siguiente nodo
		}
		
		cout<<endl;
	}
}

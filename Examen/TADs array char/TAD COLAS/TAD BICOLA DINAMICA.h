//TAD BICOLA DINAMICA 
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
typedef char bd_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DEL NODO
struct bd_tnodo{
	bd_tipodato elem; //Nodo guarda un dato
	bd_tnodo* sig;	//Nodo guarda un puntero al siguiente nodo 
	bd_tnodo* ant; //Nodo guarda un puntero al nodo anterior
};

typedef bd_tnodo* bd_tbicola;
//ESTRUCTURA DE LA BICOLA
struct TbicolaD{
	bd_tbicola frente; //Frente apunta al primer elemento
	bd_tbicola final; //Final apunta al ultimo elemento
};

//CREAR BICOLA
void CrearBicola(TbicolaD& bi){//Inicializa la TbicolaD en NULL
	bi.frente = NULL;
	bi.final = NULL;
}

//VERIFICA SI LA BICOLA ESTA VACIA
bool BicolaVacia(TbicolaD bi){
	return (bi.frente == NULL);
}

//ENCOLAR POR EL FRENTE
void EncolarFrente(TbicolaD &bi, const bd_tipodato valor){
	bd_tbicola nuevo = new(struct bd_tnodo); //Crea el nuevo nodo
	strcpy(nuevo->elem, valor); //Guarda el dato en el nodo
	nuevo->sig = NULL; 
	nuevo->ant = NULL;
	
	if(BicolaVacia(bi)){ //Si la TbicolaD esta vacia
		bi.frente = nuevo; 
		bi.final = nuevo;
	}else{ //Si no esta vacia
		nuevo->sig = bi.frente; //El nuevo apunta al frente actual
		bi.frente->ant = nuevo; //El frente actual apunta al nuevo hacia atras
		bi.frente = nuevo; //El nuevo nodo pasa a ser el frente
	}
}

//ENCOLAR POR EL FINAL
void EncolarFinal(TbicolaD &bi, const bd_tipodato valor){
	bd_tbicola nuevo = new(struct bd_tnodo); //Crea el nuevo nodo
	strcpy(nuevo->elem, valor); //Guarda el dato en el nodo
	nuevo->sig = NULL; //El nuevo nodo no apunta a nadie 
	nuevo->ant = NULL;
	
	if(BicolaVacia(bi)){ //Si la TbicolaD esta vacia
	//El nuevo nodo pasa a ser el frente y el final
		bi.frente = nuevo; 
		bi.final = nuevo;
	}else{ //Si no esta vacia
		nuevo->ant = bi.final; //El nuevo apunta al final actual hacia atras
		bi.final->sig = nuevo; //El ultimo nodo actual apunta al nuevo
		bi.final = nuevo; //El nuevo nodo pasa a ser el final
	}
}

//DESENCOLAR POR EL FRENTE
void DesencolarFrente(TbicolaD &bi, bd_tipodato valor){
	bd_tbicola p;
	
	if(!BicolaVacia(bi)){ //Si la TbicolaD no esta vacia
		p = bi.frente; //P guarda el nodo que se va a eliminar
		strcpy(valor, p->elem); //Devuelve el dato del frente
		if(bi.frente == bi.final){ //Si solo hay un nodo
			CrearBicola(bi); //La TbicolaD vuelve a estar vacia
		}else{ //Si hay mas de un nodo
			bi.frente = bi.frente->sig; //El frente avanza al siguiente nodo
			bi.frente->ant = NULL; //El nuevo frente no tiene nodo anterior
		}
		delete p; //Borra el nodo que se guardo
	}
}

//DESENCOLAR POR EL FINAL
void DesencolarFinal(TbicolaD &bi, bd_tipodato valor){
	bd_tbicola p;
	
	if(!BicolaVacia(bi)){ //Si la TbicolaD no esta vacia
		p = bi.final; //P guarda el nodo que se va a eliminar
		strcpy(valor, p->elem); //Devuelve el dato del final
		if(bi.frente == bi.final){ //Si solo hay un nodo
			CrearBicola(bi); //La TbicolaD vuelve a estar vacia
		}else{ //Si hay mas de un nodo
			bi.final = bi.final->ant; //El final retrocede al nodo anterior
			bi.final->sig = NULL; //El nuevo final no tiene nodo siguiente
		}
		delete p; //Borra el nodo que se guardo
	}
}

//MUESTRA
void Muestra(TbicolaD bi){
	bd_tbicola p;
	
	if(BicolaVacia(bi)){ //Si esta vacia no muestra nada
		cout<<"Ta vacia la TbicolaD"<<endl;
	}else{ //Si no esta vacia
		p = bi.frente; //Comienza a recorrer desde el frente
		
		while(p != NULL){ //Recorre hasta llegar al final
			cout<<p->elem<< " "; //Muestra el dato
			p = p->sig; //Avanza al siguiente nodo
		}
		
		cout<<endl;
	}
}

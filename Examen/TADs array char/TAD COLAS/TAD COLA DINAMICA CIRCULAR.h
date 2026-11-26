//TAD COLA CIRCULAR DINAMICA
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
typedef char cdc_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DEL NODO
struct cdc_tnodo{
	cdc_tipodato elem; //Nodo guarda un dato
	cdc_tnodo*sig; //Nodo guarda un puntero al siguiente nodo 
};

typedef cdc_tnodo*cdc_tcola;
//ESTRUCTURA DE LA COLA
struct tcolaDC{
	cdc_tcola frente; //Frente apunta al primer elemento
	cdc_tcola final; //Final apunta al ultimo elemento
};
//CREAR COLA
void CrearCola(tcolaDC &co){//Inicializa la tcolaDC en NULL
	co.frente=NULL;
	co.final=NULL;
}
//VERIFICA LA COLA ESTA VACIA
bool ColaVacia(tcolaDC co){
	return (co.frente==NULL);
}
//ENCOLAR
void Encolar(tcolaDC &co, const cdc_tipodato valor){
	cdc_tcola nuevo=new(struct cdc_tnodo);//Crea el nuevo nodo
	strcpy(nuevo->elem, valor); //Gaurda el dato en el nodo
	nuevo->sig=NULL; //El nuevo nodo no apunta a nadie 
	
	if(ColaVacia(co)){//Si la tcolaDC esta vacia
	//El nuevo nodo pasa a ser el frente y el final
		co.frente=nuevo; 
		co.final=nuevo;
		nuevo->sig=co.frente;
	}else{//Si no esta vacia
		co.final->sig=nuevo;//El ultimo nodo actual apunta al nuevo
		co.final=nuevo; //El nuevo nodo pasa a ser el final
		nuevo->sig=co.frente; //El nuevo nodo ultimo apunta al frente
	}
}
//DESENCOLAR
void Desencolar(tcolaDC &co, cdc_tipodato valor){
	cdc_tcola p;
	
	if(!ColaVacia(co)){//Si la tcolaDC no esta vacia
		p=co.frente;//P guarda el nodo q se va a eliminar
		strcpy(valor, p->elem); //Devuelve el dato del frente
		if(co.frente==co.final){//Si solo hay un nodo
			CrearCola(co);//La tcolaDC vuelve a estar vacia
		}else{//Si hay mas de un nodo
			co.frente=co.frente->sig; //El frente avanza al siguiente nodo
			co.final->sig=co.frente; //El ultimo apunta al nuevo frente 
		}
		delete p;//Borra el nodo que se guardo
	}
		
}
//MUESTRA
void Muestra(tcolaDC co){
	cdc_tcola p;
	
	if(ColaVacia(co)){//Si esta vacia no muestra nada
		cout<<"Ta vacia la tcolaDC"<<endl;
	}else{//Si no esta vacia
		p=co.frente;//Comienza a recorrer desde el frente
		
		do{
			cout<<p->elem<< " ";//Muestra el dato
			p=p->sig; //Avanza al siguiente nodo
		}while(p!=co.frente);
		
		cout<<endl;
	}
}

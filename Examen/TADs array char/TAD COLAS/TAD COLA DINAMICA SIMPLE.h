//TAD COLA DINAMICA SIMPLE 
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
typedef char cds_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DEL NODO
struct cds_tnodo{
	cds_tipodato elem; //Nodo guarda un dato
	cds_tnodo*sig;	//Nodo guarda un puntero al siguiente nodo 
};

typedef cds_tnodo*cds_tcola;
//ESTRUCTURA DE LA COLA
struct tcolaDS{
	cds_tcola frente; //Frente apunta al primer elemento
	cds_tcola final; //Final apunta al ultimo elemento
};
//CREAR COLA
void CrearCola(tcolaDS&co){//Inicializa la tcolaDS en NULL
	co.frente=NULL;
	co.final=NULL;
}
//VERIFICA LA COLA ESTA VACIA
bool ColaVacia(tcolaDS co){
	return (co.frente==NULL);
}
//ENCOLAR
void Encolar(tcolaDS &co, const cds_tipodato valor){
	cds_tcola nuevo=new(struct cds_tnodo);//Crea el nuevo nodo
	strcpy(nuevo->elem, valor); //Gaurda el dato en el nodo
	nuevo->sig=NULL; //El nuevo nodo no apunta a nadie 
	
	if(ColaVacia(co)){//Si la tcolaDS esta vacia
	//El nuevo nodo pasa a ser el frente y el final
		co.frente=nuevo; 
		co.final=nuevo;
	}else{//Si no esta vacia
		co.final->sig=nuevo;//El ultimo nodo actual apunta al nuevo
		co.final=nuevo; //El nuevo nodo pasa a ser el final
	}
}

//DESENCOLAR
void Desencolar(tcolaDS &co, cds_tipodato valor){
	cds_tcola p;
	
	if(!ColaVacia(co)){//Si la tcolaDS no esta vacia
		p=co.frente;//P guarda el nodo q se va a eliminar
		strcpy(valor, p->elem); //Devuelve el dato del frente
		if(co.frente==co.final){//Si solo hay un nodo
			CrearCola(co);//La tcolaDS vuelve a estar vacia
		}else{//Si hay mas de un nodo
			co.frente=co.frente->sig; //El frente avanza al siguiente nodo
		}
		delete p;//Borra el nodo que se guardo
	}
		
}
//MUESTRA
void Muestra(tcolaDS co){
	cds_tcola p;
	
	if(ColaVacia(co)){//Si esta vacia no muestra nada
		cout<<"Ta vacia la tcolaDS"<<endl;
	}else{//Si no esta vacia
		p=co.frente;//Comienza a recorrer desde el frente
		
		while(p!=NULL){//Recorre hasta llegar al final
			cout<<p->elem<< " ";//Muestra el dato
			p=p->sig; //Avanza al siguiente nodo
		}
		
		cout<<endl;
	}
}

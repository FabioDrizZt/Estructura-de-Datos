//TAD PILA ESTATICA
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
const int pe_MaxPila=8; //Declara el tamaño max de la pila
typedef char pe_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DE PILA
struct tpilaE{
	int tope; //Ultimo elemento ingresado
	pe_tipodato elem[pe_MaxPila]; //Arreglo donde se guarda los datos
};

//CREA LA PILA
void CrearPila(tpilaE &p){
	p.tope = -1; //Si pila esta vacia
}

//PILA LLENA
bool PilaLlena(tpilaE p){
	return p.tope == pe_MaxPila - 1; //Si el tope llega a la ultima posicion
}

//PILA VACIA
bool PilaVacia(tpilaE p){
	return p.tope == -1; //si tope es -1 no hay mas elementos
}

//APILAR
void Apilar(tpilaE &p, const pe_tipodato dato){
	if(!PilaLlena(p)){ //Verifica si no esta llena
		p.tope++; //Avanza el tope una posicion
		strcpy(p.elem[p.tope], dato); //Guarda el dato en la posicion tope
	}
}

//DESAPILAR
void Desapilar(tpilaE &p, pe_tipodato dato){
	if(!PilaVacia(p)){ //Verifica que la pila no este vacia
		strcpy(dato, p.elem[p.tope]); //Obtiene el dato de tope
		p.tope--; //Disminuye el tope ya que se elimino un elemento
	}
}

//MUESTRA
void Muestra(tpilaE p){
	if(PilaVacia(p)){
		cout<<"La pila ta vacia"<<endl;
	}else{
		for(int i = p.tope; i >= 0; i--){ //Muestra desde el tope hasta la base
			cout<<p.elem[i]<<" ";
		}
		cout<<endl;
	}
}

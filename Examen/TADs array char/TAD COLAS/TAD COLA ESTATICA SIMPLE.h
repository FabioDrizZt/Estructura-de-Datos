//TAD COLA ESTATICA SIMPLE
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
const int ces_MaxCola=8; //Declara el tamao max de la ces_cola
typedef char ces_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DE COLA
struct tcolaES{
	int frente, final; //Primer y ultimo elemento
	ces_tipodato elem[ces_MaxCola]; //Arreglo donde se guarda los datos
};
//CREA LA COLA
void CrearCola(tcolaES &co){
	co.frente= -1; //Si ces_cola esta vacia
	co.final= -1;
}
//COLA LLENA
bool ColaLlena(tcolaES co){
	return co.final==ces_MaxCola-1; //Si el final llega a la ultima posicion
}
//COLA VACIA
bool ColaVacia(tcolaES co){
	return co.frente==-1; //si frente es -1 no hay mas elementos
}
//ENCOLAR
void Encolar(tcolaES &co, const ces_tipodato dato){
	if(!ColaLlena(co)){ //Verifica si no esta llena
		if(ColaVacia(co)){ //Si esta vacia inserta el primer elemento
			co.frente=0;
			co.final=0;
		}else{
			co.final++; //Si no esta vacia avanza final una posicion
		}
		strcpy(co.elem[co.final], dato);//Guarda el dato de la posicion final
   }
}
//DESENCOLAR
void Desencolar(tcolaES &co, ces_tipodato dato){
	if(!ColaVacia(co)){ //Verifica que la ces_cola no este vacia 
		strcpy(dato, co.elem[co.frente]); //Obtiene el dato de frente
		if(co.frente==co.final){ //Si hay un solo elemento la ces_cola vuelve a estar vacia
			CrearCola(co);
		}else{
			for(int i=co.frente;i<co.final;i++){//Al ser simple se mueven los elementos una posicion a la izq
				strcpy(co.elem[i], co.elem[i+1]);
			}
			co.final--; //Disminuye final ya que se elimino un elemento
			co.frente=0;//El frente queda en la primer posicion
		}
	}
}
//MUESTRA
void Muestra(tcolaES co){
	if(ColaVacia(co)){
		cout<<"La ces_cola ta vacia"<<endl;
	}else{
		for(int i=co.frente;i<=co.final;i++){
			cout<<co.elem[i]<<" ";
		}
		cout<<endl;
	}
}

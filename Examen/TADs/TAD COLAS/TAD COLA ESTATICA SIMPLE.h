//TAD COLA ESTATICA SIMPLE
#include <iostream>
using namespace std;

const int ces_MaxCola=8; //Declara el tama�o max de la ces_cola
typedef int ces_tipodato; //Tipo de dato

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
void Encolar(tcolaES &co, ces_tipodato dato){
	if(!ColaLlena(co)){ //Verifica si no esta llena
		if(ColaVacia(co)){ //Si esta vacia inserta el primer elemento
			co.frente=0;
			co.final=0;
		}else{
			co.final++; //Si no esta vacia avanza final una posicion
		}
		co.elem[co.final]=dato;//Guarda el dato de la posicion final
   }
}
//DESENCOLAR
void Desencolar(tcolaES &co, ces_tipodato &dato){
	if(!ColaVacia(co)){ //Verifica que la ces_cola no este vacia 
		dato=co.elem[co.frente]; //Obtiene el dato de frente
		if(co.frente==co.final){ //Si hay un solo elemento la ces_cola vuelve a estar vacia
			CrearCola(co);
		}else{
			for(int i=co.frente;i<co.final;i++){//Al ser simple se mueven los elementos una posicion a la izq
				co.elem[i]=co.elem[i+1];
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

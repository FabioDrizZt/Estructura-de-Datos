//TAD COLA ESTATICA CIRCULAR
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
const int cec_MaxCola=10; //Declara el tamao max de la cec_cola
typedef char cec_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DE COLA
struct tcolaEC{
	int frente, final; //Primer y ultimo elemento
	cec_tipodato elem[cec_MaxCola]; //Arreglo donde se guarda los datos
};
//CREA LA COLA
void CrearCola(tcolaEC &co){
	co.frente= -1; //Si cec_cola esta vacia
	co.final= -1;
}
//SIGUIENTE POSICION
#undef Siguiente
#define Siguiente cec_Siguiente
static inline int Siguiente(int num){
	return (num+1)%cec_MaxCola;//Al numero que reciba le suma 1, y si llega al final vuelve a 0
}
//COLA LLENA
bool ColaLlena(tcolaEC co){
	return Siguiente(co.final)==co.frente; //Va a estar llena cuando la siguiente posicion de final es igual al frente
}
//COLA VACIA
bool ColaVacia(tcolaEC co){
	return (co.frente==-1); //Al haber -1 ya no hay mas elementos
}
//ENCOLAR
void Encolar(tcolaEC &co, const cec_tipodato dato){
	if(!ColaLlena(co)){ //Verifica si esta llena
		if(ColaVacia(co)){ //Si esta vacia inserta el primer elemento
			co.frente=0;
			co.final=0;
		}else{
			co.final=Siguiente(co.final); //Si no esta vacia avanza final a la siguiente posicion
		}
		strcpy(co.elem[co.final], dato); //Guarda el elemento en la posicion final
	}
}
//DESENCOLAR
void Desencolar(tcolaEC &co, cec_tipodato dato){
	if(!ColaVacia(co)){ //Verifica que la cec_cola no este vacia 
		strcpy(dato, co.elem[co.frente]); //Obtiene el dato de frente
		if(co.frente==co.final){ //Si hay un solo elemento la cec_cola vuelve a estar vacia
			CrearCola(co);
		}else{
			co.frente=Siguiente((co.frente)); //Avanza frente a la siguiente posicion circular
		}
	}
}
//MUESTRA
void Muestra(tcolaEC co){
	if(ColaVacia(co)){
		cout<<"La cec_cola ta vacia"<<endl;
	}else{
		int i=co.frente; //Va a rrecorer desde frente
		
		do{
			cout<< co.elem[i] << " ";
			i=Siguiente(i); //Avanza
		}while(i!=Siguiente(co.final)); //Va a terminar cuando muestre el elemento final
		cout<<endl;
	}
}

void mostrarFrente(tcolaEC co) {
	if (ColaVacia(co)) {
		cout << "La cec_cola esta vacia" << endl;
	} else {
		cout << "El frente es: " << co.elem[co.frente] << endl;
	}
}
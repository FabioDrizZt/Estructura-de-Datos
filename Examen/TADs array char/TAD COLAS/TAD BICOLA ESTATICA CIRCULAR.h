//TAD BICOLA ESTATICA CIRCULAR
#include <iostream>
#include <cstring>
using namespace std;

#ifndef MAX_CAD
#define MAX_CAD 30
#endif
const int bec_MaxBicola=10; //Declara el tamaño max de la bec_bicola
typedef char bec_tipodato[MAX_CAD]; //Tipo de dato (array de char)

//ESTRUCTURA DE BICOLA
struct TbicolaE{
	int frente, final; //Primer y ultimo elemento
	bec_tipodato elem[bec_MaxBicola]; //Arreglo donde se guarda los datos
};

//CREA LA BICOLA
void CrearBicola(TbicolaE &b){
	b.frente= -1; //Si bec_bicola esta vacia
	b.final= -1;
}

//SIGUIENTE POSICION
#undef Siguiente
#define Siguiente bec_Siguiente
static inline int Siguiente(int num){
	return (num+1)%bec_MaxBicola;//Al numero que reciba le suma 1, y si llega al final vuelve a 0
}

//ANTERIOR POSICION
int Anterior(int num){
	return (num-1+bec_MaxBicola)%bec_MaxBicola;//Al numero que reciba le resta 1, y si llega a 0 va al final
}

//BICOLA LLENA
bool BicolaLlena(TbicolaE b){
	return Siguiente(b.final)==b.frente; //Va a estar llena cuando la siguiente posicion de final es igual al frente
}

//BICOLA VACIA
bool BicolaVacia(TbicolaE b){
	return (b.frente==-1); //Al haber -1 ya no hay mas elementos
}

//INSERTAR FRENTE
void InsertarFrente(TbicolaE &b, const bec_tipodato dato){
	if(!BicolaLlena(b)){ //Verifica si esta llena
		if(BicolaVacia(b)){ //Si esta vacia inserta el primer elemento
			b.frente=0;
			b.final=0;
		}else{
			b.frente=Anterior(b.frente); //Si no esta vacia mueve frente a la posicion anterior
		}
		strcpy(b.elem[b.frente], dato); //Guarda el elemento en la posicion frente
	}
}

//INSERTAR FINAL
void InsertarFinal(TbicolaE &b, const bec_tipodato dato){
	if(!BicolaLlena(b)){ //Verifica si esta llena
		if(BicolaVacia(b)){ //Si esta vacia inserta el primer elemento
			b.frente=0;
			b.final=0;
		}else{
			b.final=Siguiente(b.final); //Si no esta vacia avanza final a la siguiente posicion
		}
		strcpy(b.elem[b.final], dato); //Guarda el elemento en la posicion final
	}
}

//ELIMINAR FRENTE
void EliminarFrente(TbicolaE &b, bec_tipodato dato){
	if(!BicolaVacia(b)){ //Verifica que la bec_bicola no este vacia 
		strcpy(dato, b.elem[b.frente]); //Obtiene el dato de frente
		if(b.frente==b.final){ //Si hay un solo elemento la bec_bicola vuelve a estar vacia
			CrearBicola(b);
		}else{
			b.frente=Siguiente(b.frente); //Avanza frente a la siguiente posicion circular
		}
	}
}

//ELIMINAR FINAL
void EliminarFinal(TbicolaE &b, bec_tipodato dato){
	if(!BicolaVacia(b)){ //Verifica que la bec_bicola no este vacia 
		strcpy(dato, b.elem[b.final]); //Obtiene el dato de final
		if(b.frente==b.final){ //Si hay un solo elemento la bec_bicola vuelve a estar vacia
			CrearBicola(b);
		}else{
			b.final=Anterior(b.final); //Retrocede final a la posicion anterior circular
		}
	}
}

//MUESTRA
void Muestra(TbicolaE b){
	if(BicolaVacia(b)){
		cout<<"La bec_bicola esta vacia"<<endl;
	}else{
		int i=b.frente; //Va a rrecorer desde frente
		
		do{
			cout<< b.elem[i] << " ";
			i=Siguiente(i); //Avanza
		}while(i!=Siguiente(b.final)); //Va a terminar cuando muestre el elemento final
		cout<<endl;
	}
}

void mostrarFrente(TbicolaE b) {
	if (BicolaVacia(b)) {
		cout << "La bec_bicola esta vacia" << endl;
	} else {
		cout << "El frente es: " << b.elem[b.frente] << endl;
	}
}

void mostrarFinal(TbicolaE b) {
	if (BicolaVacia(b)) {
		cout << "La bec_bicola esta vacia" << endl;
	} else {
		cout << "El final es: " << b.elem[b.final] << endl;
	}
}

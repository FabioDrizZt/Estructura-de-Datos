#include <iostream>
#include "TAD LISTA SIMPLE DINAMICA EJER.hpp"
#include <cstring>
using namespace std;

//resolver expresión aritmetica en notacion postfija

//de izquierda a derecha

bool esOperador(char c){
	return c=='+'||c=='-'||c=='^'||c=='*'||c=='/'; //esta función identifica y devuelve valor lógico si el caracter es operador
}

void cargarDatos(tlistaS &lista){
	char resultado;
	char c;
	do{
		cin.ignore();
		cout<<" Ingrese el caracter de la expresión (escriba ';' para terminar) "<<endl;
		cin>>c;
		
		if(c != ';'){ //la expresion finaliza con ese símbolo pero no se almacaena 
			if(!esOperador(c)){ //en este caso es un operador, por lo tanto se mete en la pila
			InsertarFinal(lista,c); //sería el equivalente a apilar (este sería el tope en el cual se realizan las inserciones)
			}else{ //en este caso el caracter es un operando
			
				for(int i=0; i<2; i++){
					EliminarFinal(lista, c);
					//InsertarFinal(lista, resultado);	
				}
			
			InsertarFinal(lista, resultado);
	
			}
		}
		
	}while(c!=';');
	

}

void menu(int &opcion){
	cout<<"1.Cargar datos "<<endl;
	cout<<"2.Mostrar "<<endl;
	cin>>opcion;
}

int main(){
	int opcion;
	tlistaS lista;
	
	CrearLista(lista);
	do{
		menu(opcion);
		switch(opcion){
			case 1: 
			cargarDatos(lista);
			break;
			case 2:
				Muestra(lista); //muestra la pila implementada con lista
				break;
			case 0:
				cout<<"Fin del programa"<<endl;
			default:
				cout<<"Ingrese opción correcta "<<endl;
			break;
		}
		
	}while(opcion!=0);
	return 0;
}

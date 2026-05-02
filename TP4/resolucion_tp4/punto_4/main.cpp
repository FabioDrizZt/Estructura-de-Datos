#include <iostream>
#include "Pila.hpp"
using namespace std;

int main(int argc, char** argv) {
	// Definimos la pila
	Pila P1;
	Pila P2;
	// Creamos la Pila
	CrearPila(P1);
	CrearPila(P2);
	// Agregamos elementos a la Pila // 
	Push(P1,'o');
	Push(P1,'s');
	Push(P1,'o');
	Push(P1,'i');
	Push(P1,'f');
	Push(P1,'b');
	Push(P1,'a');
	// Contamos las ocurrencias de la letra 'o'
	cout << "La letra 'o' aparece " << ContarOcurrencias(P1, 'o') << " veces" << endl;
	// Copiamos el contenido de la pila 1 a la pila 2 
	CopiarPila(P1, P2); // P2 = abfioso
	// Eliminamos las ocurrencias de la letra 'o'
	EliminarOcurrencias(P1, 'o');
	// Desapilamos y mostramos el contenido
	cout << "En el tope esta: " << Tope(P1) << endl;
	// La pila esta ordenada ?
	if (OrdenAscendente(P1)){
		cout << "La pila esta en orden ascendente " << endl;
	} else {
		cout << "La pila NO esta en orden ascendente " <<endl;
	}
	
	cout << "P1 contiene: La palabra sin La letra 'o' : "; // abfis
	cout << Pop(P1);
	cout << Pop(P1);
	cout << Pop(P1);
	cout << Pop(P1);
	cout << Pop(P1);		
	
	cout << "\n P2 contiene : "; // abfioso
	cout << Pop(P2);
	cout << Pop(P2);
	cout << Pop(P2);
	cout << Pop(P2);
	cout << Pop(P2);	
	cout << Pop(P2);	
	cout << Pop(P2);		
	
	return 0;
}

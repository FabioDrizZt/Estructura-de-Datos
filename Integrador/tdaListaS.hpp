//INTERFACE

//Definici�n de TAD Lista
	
typedef int tipodato;

struct nodo {
	tipodato info;
	nodo *sig;
};

typedef nodo *tNodo;

//declaraci�n de extremos
struct TLista{
	tNodo inicio, ultimo;
};

//Prototipo de funciones
void crearLista(TLista &lista);
void insertarInicio(TLista &lista, tipodato valor);
void insertarFinal(TLista &lista, tipodato valor);
void agregarAntesDe(TLista &lista, tipodato info, tipodato ref);	
void agregarDespuesDe(TLista &lista, tipodato info, tipodato ref);
void agregarOrdenado(TLista &lista, tipodato info);

void eliminarPrimero(TLista &lista);
void eliminarUltimo(TLista &lista);
void eliminarDato(TLista &lista, tipodato dato);
void eliminarElementoAntes(TLista &lista, tipodato ref);
void eliminarElementoDespues(TLista &lista, tipodato ref);
void eliminarElementoOrdenada(TLista &lista, tipodato dato);

void recorrer(TLista lista);

bool busquedaDesordenada(TLista lista, tipodato dato);
bool busquedaOrdenada(TLista lista, tipodato dato);
	
//IMPLEMENTACI�N de funciones
	

//definici�n del procedimiento que crea una lista
void crearLista(TLista &lista) {
	lista.inicio=NULL; //se asigna una direcci�n de memoria nula
	lista.ultimo=NULL;
}


//**********************I N S E R C I O N***************************************
//procedimiento que permite agregar un nuevo nodo al principio de la lista
void insertarInicio(TLista &lista, tipodato valor) {
	tNodo q;
	q = new(struct nodo);  //solicita nuevo nodo
	q->info = valor; //guarda el nuevo valor en el campo info del nodo
	q->sig = lista.inicio; //le asigna el valor del inicio de la lista
	if (lista.ultimo==NULL) lista.ultimo=q;
	lista.inicio  = q;
}

//procedimiento que permite agregar un nuevo nodo al FINAL de la lista
void insertarFinal(TLista &lista, tipodato valor){
	tNodo q = new(struct nodo); //define y solicita nuevo nodo en q
	q->info  = valor;
	q->sig = NULL;
	if (lista.inicio==NULL) 
		lista.inicio = q; 
	else  
		lista.ultimo->sig=q; //se enlaza el ultimo nodo con el nuevo
	lista.ultimo=q; //el nuevo nodo pasa a ser el ultimo nodo
}

//procedimiento que permite agregar un nuevo nodo ANTES de otro que contiene una determinada informaci�n	
void agregarAntesDe(TLista &lista, tipodato info, tipodato ref){
	bool band;
	tNodo nuevo, p, ant=NULL;
	p=lista.inicio;
	band=true;
	while (p != NULL && p->info!=ref  && band){
		if (p->sig != NULL)    {
			ant= p;
			p=p->sig;
		}
		else
			band=false;
	}
	if (lista.inicio!=NULL && band){
		nuevo = new (struct nodo);
		if (p == lista.inicio ){
			lista.inicio = nuevo;
			nuevo->sig = p;
		}
		else {
			ant->sig = nuevo;
			nuevo->sig=p;
		}
	}
}

//procedimiento que permite agregar un nuevo nodo DESPU�S de otro que contiene una determinada informaci�n	
void agregarDespuesDe(TLista &lista, tipodato info, tipodato ref){
	bool band;
	tNodo nuevo, p;
	p=lista.inicio;
	band=true;
	while (p != NULL && p->info!=ref  && band) {
		if (p->sig != NULL)
			p=p->sig;
		else
			band=false;
	}
	if (lista.inicio!=NULL && band) {
		nuevo = new(struct nodo);
		nuevo->info=info;
		nuevo->sig = p->sig;
		p->sig=nuevo;
		if (p==lista.ultimo) lista.ultimo=nuevo;
	}
	else
		cout<<"el dato dado como referencia no existe: "<<ref;
}

//Procedimiento que permite agregar un nuevo nodo en una LISTA ORDENADA
void agregarOrdenado (TLista &lista, tipodato info){
	
	tNodo q, p, ant=NULL;
	
	p=lista.inicio;
	while (p != NULL && p->info<info ){
		ant= p;
		p=p->sig;
	}
	if (p==NULL) { 
		q = new (struct nodo);
		q->info=info;
		q->sig=NULL;
		lista.ultimo=q;
		ant->sig=q;
		if (lista.inicio==NULL) lista.inicio=q;
	}
	else {
		if (p->info!=info){
			q = new (struct nodo);
			if (p == lista.inicio ){
				lista.inicio = q;
				q->sig = p;
			}  
			else {
				ant->sig = q;
				q->sig=p;
			}
		}
	}
}
	
//********************E L I M I N A C I O N************************************

//procedimiento que permite eliminar el primer nodo de la lista
void eliminarPrimero(TLista &lista) {
	tNodo q;
	if (lista.inicio!=NULL) { //se controla que la lista tenga nodos
		q=lista.inicio;
		lista.inicio=lista.inicio->sig;
		if (lista.ultimo==q) lista.ultimo=NULL;
		free(q); //se devuelve q al espacio de nodos disponibles
	}
}

//procedimiento que permite eliminar el ultimo nodo de la lista
void eliminarUltimo(TLista &lista) {
	tNodo p,ant;
	if (lista.inicio!=NULL) { //se controla que la lista tenga nodos
		p=lista.inicio;
		while(p!=lista.ultimo) {
			ant=p;
			p=p->sig;}
		if (p==lista.inicio) {
			lista.inicio=NULL;
			lista.ultimo=NULL;
		}
		else {
			ant->sig=NULL;
			lista.ultimo=ant;
		}
		free(p); //se devuelve q al espacio de nodos disponibles
	}
}

//procedimiento que permite eliminar el nodo con determinada informaci�n
void eliminarDato(TLista &lista, tipodato dato){
	tNodo p,ant;
	if (lista.inicio!=NULL) { //se controla que la lista tenga nodos
		p=lista.inicio;
		while(p!=NULL && p->info!=dato) {
			ant=p;
			p=p->sig;
		}
		if (p!=NULL) {
			if (p==lista.inicio) {
				lista.inicio=lista.inicio->sig;
				if (p==lista.ultimo) lista.ultimo=NULL;
			}
			else {
				ant->sig=p->sig;
				lista.ultimo=ant;
			}
			free(p); //se devuelve p al espacio de nodos disponibles
		}
	}
}

//procedimiento que permite eliminar el nodo anterior al que tiene una determinada informaci�n
void eliminarElementoAntes(TLista &lista, tipodato ref) {
	tNodo p, ant,aux;
	if(lista.inicio!=NULL) {
		p = lista.inicio;
		while ((p!=NULL) && (p->info!=ref)){
			if(p!=lista.inicio)
				aux=ant;
			ant=p;
			p = p->sig;
		}
		if ((p!=lista.inicio) && (p!=NULL)) {
			if (ant!=lista.inicio)
				aux->sig=p;
			else65
				lista.inicio=p;
			free(ant);
		}
	}
}

//procedimiento que permite eliminar el nodo posterior al que tiene una determinada informaci�n
void eliminarElementoDespues(TLista &lista, tipodato ref) {
	tNodo p, q;
	if(lista.inicio!=NULL) {
		p = lista.inicio;
		while ((p!=NULL) && (p->info!=ref)) p = p->sig;
		if (p!=NULL) {
			q=p->sig;
			if (q!=NULL) {
				if(q!=lista.ultimo) p->sig=q->sig;
				else {
					p->sig=NULL;
					lista.ultimo=p;
				}
				free(q);
			}
		}
	}
}

//procedimiento que permite eliminar un nodo en una lista ordenada
void eliminarElementoOrdenada(TLista &lista, tipodato dato) {
	tNodo p, ant;
	if(lista.inicio!=NULL) {
		p = lista.inicio;
		while ((p!=NULL) && (p->info<dato)) {
			ant=p;
			p = p->sig;
		}
		if ((p!=NULL) && (p->info==dato)) {
			if (p==lista.inicio) {
				lista.inicio=p->sig;
				if (lista.ultimo==p) lista.ultimo=NULL;}
			else {
				ant->sig=p->sig;
				if (lista.ultimo==p) lista.ultimo=ant;}
			free(p);
		}
	}
}

//*******************R E C O R R I D O*****************************************
void recorrer(TLista lista) {
	tNodo p;
	p=lista.inicio;
	while (p!=NULL) {
		cout<<p->info<<"\t";
		p=p->sig;
	}
}

//**********************B U S Q U E D A*****************************************
//Ambas funciones devuelven V o F dependiendo si el dato se encuentra o no en la
//lista. En la primera la lista est� desordenada. En la segunda se considera una
//lista ordenada

bool busquedaDesordenada(TLista lista, tipodato dato) {
	tNodo p;
	bool encontrado=false;
	if(lista.inicio!=NULL) {
		p = lista.inicio;
		while ((p!=NULL) && (p->info!=dato)){
			p = p->sig;
		}
		if (p!=NULL)
			encontrado=true;
	}
	return (encontrado);
}

bool busquedaOrdenada(TLista lista, tipodato dato) {
	tNodo p;
	bool encontrado=false;
	if(lista.inicio!=NULL) {
		p = lista.inicio;
		while ((p!=NULL) && (p->info<dato)){
			p = p->sig;
		}
		if ((p!=NULL) && (p->info==dato))
			encontrado=true;
	}
	return (encontrado);
}

#include <iostream>

using namespace std;

// Nodo para la lista simplemente enlazada de cada vertice
struct NodoArista {
    int destino;
    NodoArista* siguiente;
};

// Lista de adyacencia para un vertice
struct ListaAdyacencia {
    NodoArista* cabeza;
};

// Estructura principal del grafo
struct GrafoLista {
    int numVertices;
    ListaAdyacencia* arreglo;
};

GrafoLista* crearGrafo(int vertices) {
    GrafoLista* grafo = new GrafoLista;
    grafo->numVertices = vertices;
    // Arreglo dinámico de listas
    grafo->arreglo = new ListaAdyacencia[vertices];

    for (int i = 0; i < vertices; i++) {
        grafo->arreglo[i].cabeza = NULL;
    }

    return grafo;
}

void agregarAristaLista(GrafoLista* grafo, int origen, int destino) {
    // Agregar arista de origen a destino
    NodoArista* nuevoNodo = new NodoArista;
    nuevoNodo->destino = destino;
    nuevoNodo->siguiente = grafo->arreglo[origen].cabeza;
    grafo->arreglo[origen].cabeza = nuevoNodo;

    // Agregar arista de destino a origen (para grafo no dirigido)
    nuevoNodo = new NodoArista;
    nuevoNodo->destino = origen;
    nuevoNodo->siguiente = grafo->arreglo[destino].cabeza;
    grafo->arreglo[destino].cabeza = nuevoNodo;
}

void imprimirGrafoLista(GrafoLista* grafo) {
    for (int v = 0; v < grafo->numVertices; v++) {
        NodoArista* temp = grafo->arreglo[v].cabeza;
        cout << "Vertice " << v << ":\n cabeza ";
        while (temp) {
            cout << "-> " << temp->destino;
            temp = temp->siguiente;
        }
        cout << endl;
    }
}

int main() {
    GrafoLista* grafo = crearGrafo(4);
    
    // Agregamos algunas aristas
    agregarAristaLista(grafo, 0, 1);
    agregarAristaLista(grafo, 0, 2);
    agregarAristaLista(grafo, 1, 2);
    agregarAristaLista(grafo, 2, 3);

    imprimirGrafoLista(grafo);

    return 0;
}

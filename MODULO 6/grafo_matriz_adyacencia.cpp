#include <iostream>

using namespace std;

#define MAX_VERTICES 10

struct GrafoMatriz {
    int matriz[MAX_VERTICES][MAX_VERTICES];
    int numVertices;
};

void inicializarGrafo(GrafoMatriz& grafo, int vertices) {
    grafo.numVertices = vertices;
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            grafo.matriz[i][j] = 0;
        }
    }
}

void agregarArista(GrafoMatriz& grafo, int origen, int destino) {
    if (origen >= 0 && origen < grafo.numVertices && destino >= 0 && destino < grafo.numVertices) {
        grafo.matriz[origen][destino] = 1;
        grafo.matriz[destino][origen] = 1; // Grafo no dirigido
    }
}

void imprimirGrafo(const GrafoMatriz& grafo) {
    cout << "Matriz de adyacencia:" << endl;
    for (int i = 0; i < grafo.numVertices; i++) {
        for (int j = 0; j < grafo.numVertices; j++) {
            cout << grafo.matriz[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    GrafoMatriz grafo;
    // Inicializamos un grafo con 4 vertices
    inicializarGrafo(grafo, 4);

    // Agregamos algunas aristas
    agregarArista(grafo, 0, 1);
    agregarArista(grafo, 0, 2);
    agregarArista(grafo, 1, 2);
    agregarArista(grafo, 2, 3);

    imprimirGrafo(grafo);

    return 0;
}

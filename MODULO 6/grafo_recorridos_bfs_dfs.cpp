#include <iostream>

using namespace std;

// Estructura basica de un nodo para construir Pilas y Colas dinamicamente
struct NodoLista {
    int valor;
    NodoLista* siguiente;
};

// --- COLA (Queue) PARA BFS ---
struct Cola {
    NodoLista* frente;
    NodoLista* final;
};

void inicializarCola(Cola& q) {
    q.frente = NULL;
    q.final = NULL;
}

bool colaVacia(const Cola& q) {
    return q.frente == NULL;
}

void encolar(Cola& q, int val) {
    NodoLista* nuevo = new NodoLista;
    nuevo->valor = val;
    nuevo->siguiente = NULL;
    if (colaVacia(q)) {
        q.frente = nuevo;
        q.final = nuevo;
    } else {
        q.final->siguiente = nuevo;
        q.final = nuevo;
    }
}

int desencolar(Cola& q) {
    if (colaVacia(q)) return -1;
    NodoLista* temp = q.frente;
    int val = temp->valor;
    q.frente = q.frente->siguiente;
    if (q.frente == NULL) {
        q.final = NULL;
    }
    delete temp;
    return val;
}

// --- PILA (Stack) PARA DFS ---
struct Pila {
    NodoLista* tope;
};

void inicializarPila(Pila& p) {
    p.tope = NULL;
}

bool pilaVacia(const Pila& p) {
    return p.tope == NULL;
}

void apilar(Pila& p, int val) {
    NodoLista* nuevo = new NodoLista;
    nuevo->valor = val;
    nuevo->siguiente = p.tope;
    p.tope = nuevo;
}

int desapilar(Pila& p) {
    if (pilaVacia(p)) return -1;
    NodoLista* temp = p.tope;
    int val = temp->valor;
    p.tope = p.tope->siguiente;
    delete temp;
    return val;
}

// --- GRAFO (Matriz de Adyacencia) ---
#define MAX_VERTICES 10

struct Grafo {
    int matriz[MAX_VERTICES][MAX_VERTICES];
    int numVertices;
};

void inicializarGrafo(Grafo& g, int n) {
    g.numVertices = n;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            g.matriz[i][j] = 0;
}

void agregarArista(Grafo& g, int u, int v) {
    g.matriz[u][v] = 1;
    g.matriz[v][u] = 1; // no dirigido
}

// --- ALGORITMOS DE RECORRIDO ---

void BFS(Grafo& g, int inicio) {
    bool visitado[MAX_VERTICES] = {false};
    Cola q;
    inicializarCola(q);

    visitado[inicio] = true;
    encolar(q, inicio);

    cout << "Recorrido BFS: ";

    while (!colaVacia(q)) {
        int u = desencolar(q);
        cout << u << " ";

        for (int v = 0; v < g.numVertices; ++v) {
            if (g.matriz[u][v] == 1 && !visitado[v]) {
                visitado[v] = true;
                encolar(q, v);
            }
        }
    }
    cout << endl;
}

void DFS(Grafo& g, int inicio) {
    bool visitado[MAX_VERTICES] = {false};
    Pila p;
    inicializarPila(p);

    apilar(p, inicio);

    cout << "Recorrido DFS: ";

    while (!pilaVacia(p)) {
        int u = desapilar(p);
        
        if (!visitado[u]) {
            cout << u << " ";
            visitado[u] = true;
        }

        // Apilamos en orden inverso para recorrer en el orden esperado
        for (int v = g.numVertices - 1; v >= 0; --v) {
            if (g.matriz[u][v] == 1 && !visitado[v]) {
                apilar(p, v);
            }
        }
    }
    cout << endl;
}

int main() {
    Grafo g;
    inicializarGrafo(g, 6);

    // Grafo de ejemplo
    agregarArista(g, 0, 1);
    agregarArista(g, 0, 2);
    agregarArista(g, 1, 3);
    agregarArista(g, 1, 4);
    agregarArista(g, 2, 4);
    agregarArista(g, 3, 5);
    agregarArista(g, 4, 5);

    BFS(g, 0);
    DFS(g, 0);

    return 0;
}

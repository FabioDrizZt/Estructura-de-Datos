//TAD Lista Simple
#include <iostream>
using namespace std;
typedef int tipodato;

struct Nodo {
    tipodato info;
    Nodo *prox;
};

typedef Nodo *nodo;

struct tLista {
    nodo inicio, fin;
};

//Operaciones
void crearl(tLista &l);
void inicio(tLista &l, tipodato dato);
void final(tLista &l, tipodato dato);
void eliminarx(tLista &l, tipodato dato);
void busqueda(tLista &l, tipodato dato);
void mostrarl(tLista &l);
void eliminarl(tLista &l);


void crearl(tLista &l) {
    l.inicio = l.fin = NULL;
}

void inicio(tLista &l, tipodato dato) {
    nodo p;
    p = new Nodo;
    p->info = dato;
    p->prox = l.inicio;

    l.inicio = p;
    if (l.fin == NULL) {
        l.fin = p;
    }
}

void final(tLista &l, tipodato dato) {
    nodo p;
    p = new Nodo;
    p->info = dato;
    p->prox = NULL;
    if (l.inicio == NULL) {
        l.inicio = p;
        l.fin = p;
    } else {
        l.fin->prox = p;
        l.fin = p;
    }
}

void eliminarx(tLista &l, tipodato dato) {
    if (l.inicio == NULL) {
        cout<<"La lista esta vacia.\n";
        return;
    }

    nodo p,q;
    p = l.inicio;
    q=NULL;

    if (p->info == dato) {
        l.inicio = p->prox;
        if (l.inicio == NULL) {
            l.fin = NULL;
        }
        delete p;
        cout<<dato<<" eliminado\n";
        return;
    }

    while (p!=NULL && p->info != dato) {
        q = p;
        p = p->prox;
    }

    if (p!=NULL) {
        q->prox=p->prox;
        if (p->prox==NULL) {
            l.fin=q;
        }
        delete p;
        cout<<dato<<" eliminado\n";
    } else {
        cout<<dato<<" no encontrado\n";
    }
}

void busqueda(tLista &l, tipodato dato) {
    nodo p;
    p = l.inicio;

    while (p != NULL && p->info != dato) {
        p = p->prox;
    }
    if (p!=NULL) {
        cout<<dato<<" encontrado\n";
        return;
    }
    cout<<dato<<" no encontrado\n";
}

void mostrarl(tLista &l) {
    if (l.inicio == NULL) {
        cout<<"La lista esta vacia\n";
        return;
    }
    nodo p;
    p = l.inicio;
    cout<<"Lista:\n";
    while (p!=NULL) {
        cout<<" -> "<<p->info;
        p = p->prox;
    }
    cout<<"\n";
}

void eliminarl(tLista &l) {
    nodo p,q;
    p = l.inicio;
    while (p!=NULL) {
        q = p->prox;
        delete p;
        p = q;
    }
    l.inicio = l.fin = NULL;
    cout<<"Lista eliminada.\n";
}

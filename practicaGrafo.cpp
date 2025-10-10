#include <iostream>
#include <stdlib.h>

using namespace std;

struct NodoArco; // Forward declaration

struct NodoGrafo{
    int id_nodo;
    
    NodoGrafo* link;
    NodoArco* lista_arco;
};

struct NodoArco{
    int id_arco;
    NodoGrafo*destino;
    NodoArco*link;
};

void agregar_nodo_grafo(NodoGrafo*&lista_n, int id){
    NodoGrafo*aux = lista_n;
    while(aux != NULL){
        if(aux -> id_nodo == id){
            cout << "YA EXISTE" << endl;
            return;
        }
        aux = aux -> link;
    }
    aux = new NodoGrafo;
    aux->id_nodo = id;
    aux->lista_arco = NULL;
    aux->link = lista_n;
    lista_n = aux;
}

void agregar_nodo_arco(NodoGrafo*&lista_n, int id, int id_origen, int id_destino){
    NodoGrafo*nodo_origen = lista_n;
    NodoGrafo*nodo_destino = lista_n;
    while(nodo_origen != NULL && nodo_origen -> id_nodo != id_origen){
        nodo_origen = nodo_origen -> link;
    }
    while(nodo_destino != NULL && nodo_destino -> id_nodo != id_destino){
        nodo_destino = nodo_destino -> link;
    }
    if(nodo_origen == NULL || nodo_destino == NULL){
        cout << "ERROR YA EXISTE ALGUN NODO" << endl;
        return;
    }
    
    NodoArco * arco_actual = nodo_origen->lista_arco;
    while(arco_actual != NULL){
        if(arco_actual->id_arco == id){
            cout << "ERROR YA EXISTE ESE ARCO" << endl;
            return;
        }
        arco_actual = arco_actual->link;
    }
    NodoArco*aux = new NodoArco;
    aux->id_arco = id;
    aux->destino = nodo_destino;
    aux->link = nodo_origen->lista_arco;
    nodo_origen->lista_arco = aux;
}
void mostrar_grafo(NodoGrafo*lista_n){
    cout << "GRAFO" << endl;
    while(lista_n != NULL){
        cout << "NODO " << lista_n ->id_nodo << ":" << endl;
        NodoArco* aux_la = lista_n ->lista_arco;
        while(aux_la != NULL){
            cout << " ARCO " << aux_la ->id_arco << " -> Nodo " << aux_la->destino->id_nodo << endl;
            aux_la = aux_la -> link;
        }
        lista_n = lista_n ->link;
    }
    cout << endl;
    cout << endl;
}
int main() {
    NodoGrafo* lista = NULL;
    NodoArco* arco = NULL;

    agregar_nodo_grafo(lista,1);
    agregar_nodo_grafo(lista,2);
    agregar_nodo_grafo(lista,3);
    agregar_nodo_grafo(lista,4);
    agregar_nodo_arco(lista,1,1,4);
    agregar_nodo_arco(lista,3,2,4);
    agregar_nodo_arco(lista,4,3,4);
    agregar_nodo_arco(lista,120,4,4);

    mostrar_grafo(lista);
    return 0;
}
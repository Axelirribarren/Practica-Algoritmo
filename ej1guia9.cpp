#include <iostream>
using namespace std;
/*
Actividades hechas:
Ejercicio 1.
Ejercicio 6.
Ejercicio 8.
Ejercicio 9.
*/
struct NodoGrafo{
    int id;
    NodoGrafo* link;
    NodoArco* lista_n;
};
struct NodoArco{
    int id;
    NodoArco* link;
    NodoGrafo*destino;
};

int main() {
    
    return 0;
}

//ACT 9
void conjuntoIzquierdo(NodoGrafo*nodo, int id_buscado){
    NodoGrafo*aux_nodo = nodo;
    
}
//ACT 8
void conjuntoDerecho(NodoGrafo*nodo, int id_buscado){
    NodoGrafo*aux = nodo;
    while(aux != NULL && aux->id != id_buscado){
        aux = aux-> link;
    }
    if(aux != NULL){
        cout << "CONJUNTO DERECHO DEL NODO " << id_buscado << "es: { ";
        NodoArco* aux_arco = aux -> lista_n;
        while(aux_arco != NULL){
            cout << aux_arco -> destino -> id << " ";
            aux_arco = aux_arco -> link;
        }
        cout << "}" << endl;
    }else{
        cout << "ERROR: Nodo no encontrado";
    }
}
//ACT 6
int contarArcos(NodoGrafo*&nodo){
    NodoGrafo * aux = nodo;
    int contador = 0;
    while(aux != NULL){
        NodoArco*aux_arco = aux -> lista_n;
         while (aux_arco != NULL){
            contador++;
            aux_arco = aux_arco -> link;
        }
        aux = aux -> link;
    }
    return contador;
}
//ACT 1
void mostrar(NodoGrafo*&nodo){
    NodoGrafo * aux = nodo;
    while(aux != NULL){
        cout << "Nodo: ";
        cout << aux -> id << endl;
        NodoArco*aux_arco = aux -> lista_n;
         while (aux_arco != NULL){
            cout<< "Arco " << aux_arco ->id << " -> " << "Nodo" << aux_arco ->destino << endl;
            aux_arco = aux_arco -> link;
        }
        aux = aux -> link;
    }
    
}
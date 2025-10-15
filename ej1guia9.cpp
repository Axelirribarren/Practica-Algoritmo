#include <iostream>
using namespace std;
/*
Actividades hechas:
Ejercicio 1.
Ejercicio 6.
Ejercicio 8.
Ejercicio 9.
Ejercicio 17.
Ejercicio 2.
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
//ACT 2
void eliminarArco(NodoGrafo*nodo, int id_nodo_origen, int id_nodo_destino){
    NodoGrafo* origen = nodo;

    while(origen != NULL && origen ->id != id_nodo_origen){
        origen = origen ->link;
    }
    if(origen == NULL){
        cout << "ERROR: NODO NO ENCONTRADO";
        return;
    }

    NodoArco*actual = origen ->lista_n;
    NodoArco *anterior = NULL;
    while(actual != NULL && actual->destino->id != id_nodo_destino){
        anterior = actual;
        actual = actual ->link;
    }
    if(actual == NULL){
        cout << "ARCO NO ENCONTRADO";
        return;
    }else{
        anterior ->link = actual -> link;
    }

    if(anterior == NULL){
        origen -> lista_n = actual ->link;
    }
    else{
        anterior ->link = actual;
    }
    delete actual;
    

}

//ACT 12
void minimal(NodoGrafo*nodo){
    NodoGrafo * aux = nodo;
    while(aux != NULL){
        bool tiene_arco_entrante = false;
        NodoGrafo * verificador = nodo;
        while(verificador != NULL){
            NodoArco*aux_arco = nodo -> lista_n;
            while(aux_arco != NULL){
                if(aux_arco ->destino == nodo){
                    tiene_arco_entrante = true;
                    break;
                }
                aux_arco = aux_arco ->link;
            }
        }
        if(tiene_arco_entrante){
            break;
        }
        
        verificador = verificador -> link;
    }
}
//ACT 11
void maximal(NodoGrafo*nodo){
    NodoGrafo*aux = nodo;
    while(aux != NULL){
        if(aux -> lista_n == NULL){
            cout << "NODO: " << aux -> id;
        }
        aux = aux -> link;
    }
}
//ACT 17
bool poseeLoops(NodoGrafo * nodo){
    if(nodo == NULL){
        return false;
    }
    NodoArco*aux_arco = nodo->lista_n;
    while(aux_arco != NULL){
        if(aux_arco -> destino == nodo){
            return true;
        }
        aux_arco = aux_arco -> link;
    }  
    return false;
}
//ACT 9
void conjuntoIzquierdo(NodoGrafo*nodo, int id_buscado){
    NodoGrafo*aux_nodo = nodo;
    cout << "conjunto Izq del nodo: " << id_buscado << "es: {";
    while(aux_nodo != NULL){
        
        NodoArco*aux_arco = aux_nodo -> lista_n;
        while(aux_arco != NULL){
            if(aux_arco -> destino ->id == id_buscado){
                cout << aux_arco ->id << " -> ";
                
            }
            aux_arco = aux_arco -> link;
            
        }
        aux_nodo = aux_nodo -> link;
    }
    cout << "}" << endl;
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
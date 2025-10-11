#include <iostream>
using namespace std;

struct Enlace;
struct Router{
    int id;
    string pais;
    int cantConexMax;
    string marca;
    string fechaCompra;
    Router * link;
    Enlace * lista_r;
};
struct Enlace{
    string id_enlace;
    string tipo;
    double velMax;
    string estado;
    Router * destino;
    Enlace * link;
};

void contar(Router* r){
    Router* aux = r;
    int contador = 0;
    while(aux-> link != NULL){
        while(aux->lista_r != NULL){
            Enlace*aux_enlace = aux ->lista_r;
            if(aux_enlace != NULL){
                if(aux_enlace ->tipo == "fibra"){
                    if(aux_enlace ->estado == "Down"){
                       contador++;
                       cout << aux_enlace -> destino ->id<< endl;
                    }
                }
            }
            
            aux_enlace = aux_enlace -> link;
        }
        aux = aux -> link;
    }
    cout << "Cant: " << contador;
}


int main() {
    
    return 0;
}
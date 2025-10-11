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



int main() {
    
    return 0;
}
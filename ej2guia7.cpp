#include <iostream>
using namespace std;

struct Parte{
    int cod;
    double peso;
    int tamanio;
    string modoEnsamblaje;
    double costo;
    Parte * link;
    Suma * lista_p;
};
struct Suma{
    int cantPartes;
    Parte * destino;
    Suma * link;
};

/*
L(x) -> representaria todas las partes que van a ser apuntadas 
hacia una parte, o que bueno necesitan de una parte para 
construirse.(EJ: Se necesita de tornillo para construir "cosas").
R(x) -> serian todas las partes que compondrian al objeto en cuestion.
maximal -> no esta hecho de partes mas abajo, es la parte basica.
minimal -> no formo parte de construir algo, ya es un producto final.
ρ(x,y) -> representaria la cadena de ensamblaje desde "x" hasta "y".
loop -> Para construir A, necesitas de B y viceversa.
*/





int main() {
    
    return 0;
}
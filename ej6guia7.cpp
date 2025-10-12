#include <iostream>
using namespace std;

struct Tarea{
    string nombre;
    int tiempo;
    double costo;
    string responsable;
    Tarea * link;
    Dependencia * lista_t;
};
struct Dependencia{
    string requisitos;
    Tarea * destino;
    Dependencia * link;
};

/*
loop -> representan la paradoja, que no se puede continuar hasta
que la tarea anterior/proxima(segun requisito) no este concluida o finalizada.
minimal -> representa la primer tarea.
maximal -> representa las ultimas tareas, o tareas las cuales finalizan sin continuidad.
L(x) -> Serian nodos o requisitos previos para hacer una tarea.
R(x) -> Serian nodos que deberian seguir o sus sucesores.
ρ(x, y) -> Los pasos a seguir ente X e Y. 
*/

int main() {
    
    return 0;
}
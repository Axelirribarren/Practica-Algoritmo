#include <iostream>
using namespace std;
/*
 Una empresa constructora tiene que construir un edificio de departamentos de 10 pisos. 
Debido a la cantidad y diversidad de tareas, el equipo de ingenieros ha desarrollado un plan 
de acción para la realización del edificio. A saber: La obra se iniciará el día 1° de Agosto y se 
deberá concluir 12 meses. Cada tarea tendrá un nombre, un tiempo estimado de realización, 
un costo máximo y un responsable. Respecto a las tareas, habrá tareas que no requieren de 
otras previas, algunas se podrá hacer en forma paralela y otras que requieren que una o más 
estén concluidas para su realización. 
Se pide: a) formalizar el modelo de construcción planteado utilizando grafos, además, definir 
dos funciones de asignación a nodo y dos a arcos. B) Indicar que representan en el modelo 
los siguientes conceptos: ρ(x,y),𝐿(𝑥),𝑅(𝑥) ̅̅̅̅̅, ciclo, maximal, mínimo y loop. 
*/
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
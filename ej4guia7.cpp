//EJERCICIO 4 DE LA GUIA 7
/*
4.- La asociación de fútbol de un país, organiza anualmente un certamen en el que intervienen 
32 equipos. El certamen es por simple eliminación, por lo que en la primera ronda hay 16 
partidos, en la segunda 8 partidos y así sucesivamente hasta llegar a la final del certamen. 
Se desea también, brindar información de: nombre de cada equipo, fecha y hora de cada 
partido, resultado del partido, nombre del árbitro. 
Se pide: 
a. Definir formalmente el modelo planteado utilizando grafos.
b. Describir el significado para el modelo planteado de los siguientes conceptos: 
p(x,y),L(x),R(x) ciclo, circuito,|𝐿(𝑥)| maximal, minimal, máximo y  loop. 
*/
#include <iostream>
using namespace std;

struct Partido{
    string nombreEquipo1;
    string nombreEquipo2;
    string fecha;
    string horaPartido;
    string ganador;
    string nombreArbitro;
    string resultadoPartido;
    Partido* link;
    Ganador* lista_p;
};
struct Ganador{
    Partido * destino;
    Ganador* link;
};
/*
L(X) -> contendria los partidos previos ( ya ganadores).
R(X) -> contendria al equipo que se va a enfrentar (todavia no gano).
|L(x)| ->  seran apuntados por todos los equipos que hayan ganado hasta 
llegar al partido del dia digamos presente que aun no se haya ganado, 
en este caso serian 2 equipos.
maximal -> seria el ganador.
minimal -> serian los equipos que perdieron en la primera ronda.
*/
int main() {
    
    return 0;
}
#include <iostream>
using namespace std;
/*
2.- En una fábrica de máquinas de escribir se documenta la conformación  de cada parte de 
los productos producidos. Por ejemplo:  A. “una máquina tipo A1 está formada por un teclado 
BC1, un motor eléctrico, un mecanismo de arrastre de papel, 20 tornillos, etc.   B. El 
mecanismo de arrastre de papel de una máquina de escribir tipo A5 está formado por rodillos 
plásticos, una barra metálica, un motor de arrastre, tornillos tipo AX1 y tipo AB2”. 
Se pide: A.) definir una estructura formal como modelo de despiece, sabiendo además que el 
modelo debe mantener la siguiente información: código de una parte, peso y tamaño de una 
parte, modo de ensamblaje utilizada para una parte, costo de cada parte, cantidad de una 
parte interviniente en la composición de otra parte. B.)Qué representan en el modelo los 
conceptos: 𝐿(𝑥), 𝑅(𝑥),𝐿(𝑥), ̅̅̅|𝐿(𝑥)|, ρ(x, y),  mínimo, máximo y loop. 
*/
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
#include <iostream>
using namespace std;

int main() {
    int A[6][6] = {
    {0, 0, 0, 0, 0, 0},
    {0, 0, 1, 1, 0, 0},
    {0, 0, 0, 0, 0, 0},
    {1, 0, 1, 1, 1, 0},
    {0, 0, 0, 0, 0, 1},
    {0, 0, 0, 0, 0, 0}
    };
    int contador = 0;
    int nodo;
    cout << "Ingrese nodo";
    cin >> nodo;
    for(int i = 0; i < 6; i++){
        if(A[nodo][i] == 1){
            cout << "NODO -> " << i;
            contador++;
        }
    }
    cout << "Contador: " << contador;
    return 0;
}
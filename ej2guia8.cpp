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

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            if (A[i][j] == 1) {
                contador++;
            }
        }
    }

    cout << "Cantidad de arcos: " << contador;
    return 0;
}
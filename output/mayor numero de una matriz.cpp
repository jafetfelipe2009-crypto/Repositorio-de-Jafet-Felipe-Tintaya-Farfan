#include <iostream>
using namespace std;
int main() {
    int f = 3, c = 3;
    int M[3][3] = {
        {12, 45, 7},
        {89, 23, 67},
        {34, 91, 15}
    };
    int maximo = M[0][0];
    int filaMax = 0, colMax = 0;
    for (int i = 0; i < f; i++) {
        for (int j = 0; j < c; j++) {
            if (M[i][j] > maximo) {
                maximo = M[i][j];
                filaMax = i;
                colMax = j;
            }
        }
    }
    cout << "El valor maximo es " << maximo << endl;
    cout << "Se encuentra en la Fila " << filaMax << ", Columna " << colMax << endl;
    return 0;
}
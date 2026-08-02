#include <iostream>
using namespace std;
int main() {
    int numeros[5];
    for(int i = 0; i < 5; i++)
    {
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];
    }
    int mayor = numeros[0];

    for(int i = 1; i < 5; i++)
    {
        if(numeros[i] > mayor)
            mayor = numeros[i];
    }

    cout << "El mayor es: " << mayor;
    return 0;
}
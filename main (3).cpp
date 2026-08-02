#include <iostream>
using namespace std;

int main() {

    float nota, suma = 0;

    for(int i = 1; i <= 5; i++)
    {
        cout << "Nota " << i << ": ";
        cin >> nota;
        suma += nota;
    }

    cout << "Promedio: " << suma / 5;

    return 0;
}
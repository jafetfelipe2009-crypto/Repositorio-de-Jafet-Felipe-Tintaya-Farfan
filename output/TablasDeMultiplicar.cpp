#include <iostream>

using namespace std;

int main() {
    int n;

    cout << "Ingrese el numero de la tabla que desea ver: ";
    cin >> n;
    for (int i = 1; i <= 10; i++) {
        cout << n<< " x " << i << " = " << (n* i) << endl;
    }

    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese cantidad de elementos: ";
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i << ": ";
        cin >> arr[i];
    }

    int buscar;
    cout << "Numero a buscar: ";
    cin >> buscar;

    bool encontrado = false;

    for (int i = 0; i < n; i++) {
        if (arr[i] == buscar) {
            cout << "Elemento encontrado en el indice " << i << endl;
            encontrado = true;
            break;
        }
    }

    if (!encontrado) {
        cout << "Elemento no encontrado" << endl;
    }

    return 0;
}
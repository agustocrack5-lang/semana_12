#include <iostream>
using namespace std;

int main() {
    int A[4][4];
    int B[4][4];
    int suma[4][4];

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            A[i][j] = (i == j) ? 1 : 0;
        }
    }

    cout << "Ingrese matriz 4x4:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> B[i][j];
        }
    }

    bool esIdentidad = true;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if ((i == j && B[i][j] != 1) || (i != j && B[i][j] != 0)) {
                esIdentidad = false;
            }
        }
    }

    cout << (esIdentidad ? "Es identidad\n" : "No es identidad\n");

    // Suma
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            suma[i][j] = A[i][j] + B[i][j];
        }
    }

    cout << "Matriz suma:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << suma[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
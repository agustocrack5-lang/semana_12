#include <iostream>
using namespace std;

int main() {
    int M[3][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    int T[3][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            T[j][i] = M[i][j];
        }
    }

    cout << "Original:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << M[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Transpuesta:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << T[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
#include<iostream>
using namespace std;

int main(){
    const int dias = 7;
    string semana[dias] = {"Lunes", "Martes", "Miercoles", "Jueves", "Viernes", "Sabado", "Domingo"};
    for(int i = 0; i < dias; i++){
        cout << semana[i] << endl;
    }
    return 0;
}
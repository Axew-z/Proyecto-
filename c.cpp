
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    string nombre;
    int edad;
    float estatura, peso, resultado;
    cout << "Porfavor ingrese su nombre;"<<endl;
    cin >> nombre; 
    cout << "Porfavor ingrese su edad;"<<endl;
    cin >> edad;
    cout << "Porfavor ingrese su estatura en metros;"<<endl;
    cin >> estatura;
    cout << "Porfavor ingrese su peso en kilogramos;"<<endl;
    cin >> peso;
    resultado = peso / pow(estatura, 2);
    cout << "Su nombre es: " << nombre << endl;
    cout << "Su edad es: " << edad << endl;
    cout << "Su estatura es: " << estatura << endl;
    cout << "Su peso es: " << peso << endl;
    cout << "Su indice de masa corporal es: " << resultado << endl; 
    
    return 0;
}
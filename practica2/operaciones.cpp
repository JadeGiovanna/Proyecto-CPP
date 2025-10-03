// Programa que solicite dos números y un signo de operación (+, -, *, /) y realice la operación correspondiente
#include<iostream>
using namespace std;
int main(){
    int num1, num2, resultado;
    char operacion;
    cout << "Ingrese 2 números enteros: ";
    cin >> num1>> num2;
    cout << "Ingrese la operación (+, -, *, /): ";
    cin >> operacion;

    switch(operacion){
        case '+':
            resultado = num1 + num2;
            cout << "El resultado de la suma es: " << resultado << endl;
            break;
        case '-':
            resultado = num1 - num2;
            cout << "El resultado de la resta es: " << resultado << endl;
            break;
        case '*':
            resultado = num1 * num2;
            cout << "El resultado de la multiplicación es: " << resultado << endl;
            break;
        case '/':
            if(num2 != 0){
                resultado = num1 / num2;
                cout << "El resultado de la división es: " << resultado << endl;
            } else {
                cout << "Error: División por cero no permitida." << endl;
            }
            break;
        default:
            cout << "Operación no válida." << endl;
    }
    return 0;



   
}

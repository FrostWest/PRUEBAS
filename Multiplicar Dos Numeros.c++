//multiplicar dos números
#include <iostream>
using namespace std;

int main(){
    double num1, num2, product; // Declarar variables para almacenar los números y el producto.
    cout << " Enter two numbers to multiply: "; // Solicitar al usuario que ingrese dos números.
    cin >> num1 >> num2; // Leer dos números del usuario.
    product = num1 * num2; // Multiplicar los dos números.
    cout << " The product of " << num1 << " and " << num2 << " is " << product << endl; // Mostrar el resultado. 
    return 0; 
}
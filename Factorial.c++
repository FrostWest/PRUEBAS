//Hallar el factorial de un numero.
#include <iostream>
using namespace std;

int main(){

    int n;      // Numero para calcular el factorial.
    long factorial = 1; // Variable para almacenar el factorial.

    cout << " Ingresa un numero entero no negativo: ";
    cin >> n;

    // Verificar si el numero es negativo.
    if(n < 0){
        cout << " El factorial no esta definido para numeros negativos." << endl;
    } else {
        // Calcular el factorial usando un bucle for.
        for(int i = 1; i <= n; ++i){
            factorial *= i; // factorial = factorial * i
        }
        cout << " El factorial de " << n << " es " << factorial << endl;
    }
    return 0;
}
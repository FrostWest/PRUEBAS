// Determinar si un numero es par o impar con if else
#include <iostream>

using namespace std;

int main(){
    int n = 0;

    cout << " Ingrese un numero entero: ";
    cin >> n;
    
    if ( n % 2 == 0){
        cout << " El numero " << n << " es par." << endl;
    } else
        cout << " El numero " << n << " es impar." << endl;
    
    return 0;
}

// Determinar si un numero es par o impar con operadores ternarios.
#include <iostream>

using namespace std;
int main(){
    int n = 0;

    cout << " Ingrese un numero entero: ";
    cin >> n;

    // Uso de operador ternario.
    ( n % 2 == 0 ) ? 
        cout << " El numero " << n << " es par." << endl :
        cout << " El numero " << n << " es impar." << endl;

    return 0;
}
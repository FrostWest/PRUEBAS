#include <iostream>
using namespace std;

int main(){

    int n;

    cout << " Ingresa un numero entero positivo para ver su tabla de multiplicar: ";
    cin >> n;
    cout << " Tabla de multiplicar del " << n << ":" << endl;

    for ( int i = 1; i <= 10; ++i ){
        cout << n << " x " << i << " = " << n * i << endl;
    }

    return 0;
}

// Mostrar la tabla de multiplicar hasta un rango determinado
#include <iostream>
using namespace std;

int main(){

    int n, rango;

    cout << " Ingresa un numero entero positivo para ver su tabla de multiplicar: ";
    cin >> n;
    cout << " Ingresa el rango hasta donde quieres ver la tabla de multiplicar: ";
    cin >> rango;
    cout << " Tabla de multiplicar del " << n << " hasta " << rango << ":" << endl;

    for ( int i = 1; i <= rango; ++i ){
        cout << n << " x " << i << " = " << n * i << endl;
    }

    return 0;
}
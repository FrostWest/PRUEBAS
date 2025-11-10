// Intercambiar valores (USANDO UNA VARIABLE TEMPORAL)
#include <iostream>

using namespace std;
int main(){
    int a = 5, b = 10, temp;

    cout << " antes del intercambio: " << endl;
    cout << " a = " << a << ", b = " << b << endl;

    // Intercambio de valores usando una variable temporal.
    temp = a;
    a = b; 
    b = temp;

    cout << " despues del intercambio: " << endl;
    cout << " a = " << a << ", b = " << b << endl;

    return 0;

}

// Intercambiar valores (SIN USAR UNA VARIABLE TEMPORAL)

int main(){
    int a = 5, b = 10;
    cout << " antes del intercambio: " << endl;
    cout << " a = " << a << " , b = " << b << endl;

    // Intercambio de variuables sin usar una variable temporal.
    a = a + b; // a ahora es 15-
    b = a - b; // b ahora es 5.
    a = a - b; // a ahora es 10.

    cout << " despues del intercambio: " << endl;
    cout << " a = " << a << " , b = " << b << endl;

    return 0;
}
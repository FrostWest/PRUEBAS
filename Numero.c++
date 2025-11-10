// Encontrar el numero mayor entre tres numeros.
#include <iostream>
using namespace std;

int main(){

    double n1, n2, n3;

    cout << " Ingresa tres numeros superados del punto decimal: " << endl;
    cin >> n1 >> n2 >> n3;

    //Verificamos si n1 es el numero mayor.
    if ( n1 >= n2 && n1 >= n3 ){
        cout << " El numero mayor es: " << n1 << endl; // Si n1 es mayor que n2 y n3.
    } else if ( n2 >= n1 && n2 >= n3 ){
        cout << " El numero mayor es: " << n2 << endl; // Si n2 es mayor que n1 y n3.
    } else {
        cout << " El numero mayor es: " << n3 << endl; // Si n3 es mayor que n1 y n2.
    }

    return 0;

}

// Encontrar el número más grande usando una estructura condicional if...else anidada.
#include <iostream>
using namespace std;

int main(){
    double n1, n2, n3, mayor;

    cout << " Ingresa tres numeros superados del punto decimal: " << endl;
    cin >> n1 >> n2 >> n3;

    // Inicializamos 'mayor' con el valor de n1.
    mayor = n1;

    // Comparamos 'mayor' con n2.
    if ( n2 > mayor ){
        mayor = n2;
    }

    // Comparamos 'mayor' con n3.
    if ( n3 > mayor ){
        mayor = n3;
    }

    cout << " El numero mayor es: " << mayor << endl;

    return 0;
}
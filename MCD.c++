//  Calcular el MCD/MCD usando un bucle for
#include <iostream>
using namespace std;

int main(){

    int n1, n2, hcf; // hcf = highest common factor (MCD);

    cout << " Ingresa dos numeros enteros positivos: ";
    cin >> n1 >> n2;

    for ( int i = 1; i <= n1 && i <= n2; ++i ){
        //Verificar si i es un faxctor comun de n1 y n2.
        if ( n1 % i == 0 && n2 % i == 0 ){
            hcf = i; //Actualizar el MCD.
        }
    }
    cout << " El MCD de " << n1 << " y " << n2 << " es " << hcf << endl;
    
    return 0;
}
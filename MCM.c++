//Hallar el mínimo común múltiplo (MCM).
#include <iostream>
using namespace std;

int main(){

    int n1, n2, max;

    cout << " Ingresa dos numeros enteros positivos: ";
    cin >> n1 >> n2;

    // El MCM es al menos el mayor de n1 y n2.
    max = ( n1 > n2 ) ? n1 : n2;

    do
    {
        if ( max % n1 == 0 && max % n2 == 0 ){
            cout << " EL LCM de " << n1 << " y " << n2 << " es " << max << endl; // LCM = least common multiple (MCM)
            break;
        }
        else {
            ++max;
        }
    } while ( true);

    return 0;
}

//Hallar el MCM usando el MCD
#include <iostream>
using namespace std;

int main(){

    int n1, n2, hcf, temp, lcm; // hcf = highest common factor (MCD); lcm = least common multiple (MCM); 

    cout << " Ingresa dos numeros enteros positivos: ";
    cin >> n1 >> n2;

    hcf = n1;
    temp = n2;

    while( hcf != temp ){
        if( hcf > temp ){
            hcf -= temp;
        } else 
            temp -= hcf;       
        }
        lcm = ( n1 * n2 ) / hcf;

    cout << " El MCM de " << n1 << " y " << n2 << " es " << lcm << endl;
    return 0;
}

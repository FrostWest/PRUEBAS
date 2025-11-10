//Calcular la potencia manualmente
#include <iostream>
using namespace std;

int main(){

    int exponent;
    double base, result = 1.0;

    cout << " Enter base and exponent respectivetly: ";
    cin >> base >> exponent;

    cout << base << " raided to the power of " << exponent << " is: ";

    while ( exponent != 0 ){
        result *= base; // result = result * base
        --exponent;
    }
    cout << result; 

    return 0;
}

//Calcular la potencia usando la función pow
#include <iostream>
#include <cmath>
using namespace std;

int main(){

    float base, exponent, result;

    cout << " Enter base and exponent respectivitly: ";
    cin >> base >> exponent;
    result = pow( base, exponent );
    cout << base << " raided to the power of " << exponent << " is: " << result << endl;

    return 0;
}
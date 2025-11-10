#include <iostream> 
using namespace std;

int main(){

    int year;

    cout << " Ingresa un año (por ejemplo, 2024): ";
    cin >> year;

    // Verificar si el año es bisiesto.
    if ( (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0) ){
        cout << " El año " << year << " es un año Bisiesto." << endl;
    } else {
        cout << " El año " << year << " no es un año Bisiesto." << endl;
    }

    return 0;
}
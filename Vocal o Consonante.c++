// Determinar si una letra es vocal o consonante-
#include <iostream>
using namespace std;

int main(){
    char c;
    bool esVocal, esConsonante;

    cout << " Ingresa una Letra del alfabeto: ";
    cin >> c;

    // evaluar si es vocal o consonante.
    esVocal = (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
               c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
               esConsonante = ( (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ) && !esVocal;
               if (esVocal){
                    cout << " La letra " << c << " es una VOCAL." << endl;
                    } else if (esConsonante){
                            cout << " La letra " << c << " es una CONSONANTE." << endl;
                    } else {
                        cout << " El caracter " << c << " no es una letra del alfabeto." << endl;
                        }
    return 0;
}
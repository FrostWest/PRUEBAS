#include <iostream>
using namespace std;

int main(){

    int n, t1 = 0, t2 = 1, siguienteTermino = 0;

    cout << " Ingresa el numero de terminos de la serie Fibonacci: ";
    cin >> n;
    cout << " Serie Fibonacci: " << endl;

    for ( int i = 1; i <= n; ++i){
        if ( i == 1 ){
            cout << t1 << ", ";
            continue;
        }
        if ( i == 2 ){
            cout << t2 << ", ";
            continue;
        }
        siguienteTermino = t1 + t2;
        t1 = t2;
        t2 = siguienteTermino;
        cout << siguienteTermino << ", ";
        }

    return 0;
 }

 // Programa para generar la secuencia de Fibonacci hasta un número determinado
#include <iostream>
using namespace std;

int main(){
    int limite, t1 = 0, t2 = 1, siguienteTermino = 0;

    cout << " Ingresa el limite hasta donde quieres generar la serie Fibonacci: ";
    cin >> limite;
    cout << " Serie Fibonacci hasta " << limite << ": " << endl;

    cout << t1 << ", " << t2 << ", ";

    siguienteTermino = t1 + t2;
    while ( siguienteTermino <= limite ){
        cout << siguienteTermino << ", ";
        t1 = t2;
        t2 = siguienteTermino;
        siguienteTermino = t1 + t2;
    }

    return 0;
}

// Ecuacion Cuadratica: Calcular las raices de una ecuacion cuadratica
#include <iostream>
#include <cmath>
using namespace std;

int main(){

    float a, b, c, x1, x2, discriminante, raiz1, raiz2, raiz_real, raiz_imaginario;

    cout << " Ingresa los coeficientes a, b y c: " << endl;
    cin >> a >> b >> c;
    discriminante = b * b - 4 * a * c;

    if(discriminante > 0){

        x1 = ( -b + sqrt(discriminante) ) / ( 2 * a );
        x2 = ( -b - sqrt(discriminante) ) / ( 2 * a );
        cout << " Las raices son reales y diferentes." << endl;
        cout << " x1 = " << x1 << endl;
        cout << " x2 = " << x2 << endl;

    } else if (discriminante == 0){
       cout << " Las raices son reales e iguales." << endl;
       x1 = -b / ( 2 * a );
            cout << " x1 = x2 = " << x1 << endl;

    } else {

        raiz_real = -b / ( 2 * a ); 
        raiz_imaginario = sqrt( -discriminante ) / ( 2 * a );
        cout << " Las raices son complejas y diferentes." << endl;
        cout << " x1 = " << raiz_real << " + " << raiz_imaginario << "i" << endl;
        cout << " x2 = " << raiz_real << " - " << raiz_imaginario << "i" << endl;
    }

    return 0;

}
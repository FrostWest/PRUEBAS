//Sobrecarga del operador binario para restar números complejos
#include <iostream>
using namespace std;

class Complex
{
    private:
        float real;
        float imag;
    public:
        Complex(): real(0), imag(0) { } // Constructor por defecto
        void imput() // Función para ingresar números complejos
        {
            cout << " Enter real and imaginary parts respectively: ";
            cin >> real >> imag;
        }

        Complex operator - (Complex c2) // Sobrecarga del operador de resta
        {
            Complex temp;
            temp.real = real - c2.real;
            temp.imag = imag - c2.imag;

            return temp;
        }

        void output() // funcion para mostrar numeros complejos
        {
            if ( imag < 0 )
                cout << " Output complex number: " << real << " - " << -imag << "i" << endl;
            else 
                cout << " Output complex number: " << real << " + " << imag << "i" << endl;
        }
};

int main() 
{
    Complex c1, c2, result;

    cout << " Enter first complez number: " << endl;
    c1.imput();

    cout << " Enter second complex number: " << endl;
    c2.imput();

    result = c1 - c2; // Llama a la función del operador de resta
    result.output(); // Muestra el resultado de la resta

    return 0;
}
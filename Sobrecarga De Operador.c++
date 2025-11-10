//Sobrecarga del operador de incremento con prefijo ++ sin tipo de retorno
#include <iostream>
using namespace std;

class check{
    private:
        int i;
    public:
        check(): i(0) { }
        void operator++ () // Sobrecarga del operador de incremento con prefijo ++
            { ++i; }
        void Display()
            { cout << " i= " << i << endl;} 
};

int main(){

    check obj;
     // Muestra el valor del miembro de datos i para el objeto obj.
     obj.Display();

     // Invoca la función del operador void operator ++( )
    ++obj; 

    // Muestra el valor del miembro de datos i para el objeto obj.
    obj.Display();

    return 0;
}

//Sobrecarga del operador de incremento de prefijo ++ con tipo de retorno
#include <iostream>
using namespace std;

class check;
{
    private:
        int i;
    public:
        check(): i(0) {}
        check operator ++() // Sobrecarga del operador de incremento con prefijo ++
            {
                check temp;
                ++i;
                temp.i = i;

                return temp;
            }

            void Dispolay()
                { cout << " i= " << i << endl; }
};

 int main(){

    check obj, obj1; //muestra el valor del miembro de datos i para el objeto obj.
    obj.Display(); 
    obj1.Display();

    // Invoca la función del operador check operator ++()
    obj1 = ++obj;
    // Muestra el valor del miembro de datos i para el objeto obj.
    obj.Display();
    // Muestra el valor del miembro de datos i para el objeto obj1.
    obj1.Display();

    return 0;
}

//Sobrecarga del operador de incremento posfijo ++
#include <iostream>
using namespace std;

class check{
    private:
        int i;
    public:
        check(): i(0) {}
        check operator++(int) // Sobrecarga del operador de incremento posfijo ++
            {
                check temp;
                temp.i = i++;
                return temp;
            }
            void Display()
                { cout << " i= " << i << endl; }
};

int main()
{ 
    check obk, obj1; // Muestra el valor del miembro de datos i para el objeto obj.
    obj.Display();
    obj1.Display();


    // Invoca la función del operador check operator++(int)
    obj1 = obj++;

    // Muestra el valor del miembro de datos i para el objeto obj.
    obj.Display();

    // Muestra el valor del miembro de datos i para el objeto obj1.
    obj1.Display();

    return 0;
}

//Sobrecarga del operador en el decremento -- Operador
#include <iostream>
using namespace std;

class check{
    private:
        int i;
    public:
        check(): i(3) { }
        check operator --() // Sobrecarga del operador de decremento con prefijo --
            {
                check temp;
                temp.i = --i;
                return temp;
            }
             check operator -- (int) // Sobrecarga del operador de decremento posfijo --
                {
                    check temp;
                    temp.i = i--;
                    return temp;
                }
                void Display()
                    { cout << " i= " << i << endl; }
};

int main()
{
    check obj, obj1; // Muestra el valor del miembro de datos i para el objeto obj.
    obj.Display();
    obj1.Display();

    // Invoca la función del operador check operator --()
    obj1 = --obj;

    // Muestra el valor del miembro de datos i para el objeto obj.
    obj.Display();

    // Muestra el valor del miembro de datos i para el objeto obj1.
    obj1.Display();

    // Invoca la función del operador check operator --(int)
    obj1 = obj--;

    // Muestra el valor del miembro de datos i para el objeto obj.
    obj.Display();

    // Muestra el valor del miembro de datos i para el objeto obj1.
    obj1.Display();

    return 0;
}
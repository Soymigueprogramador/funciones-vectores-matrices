// Ejercicio 3
/*
    3- Extender la funcionalidad de pedirNumeroEntre para que también
    pueda aceptar números decimales (tipo float), manteniendo la
    validación de rango.

    El comportamiento respecto al parámetro opcional 'fin' debe
    mantenerse igual.
*/

#include <iostream>
#include <climits>
using namespace std;

float pedirNumeroEntero(int inicio, int fin = INT_MAX)
{
    int n;

    while (true)
    {
        cout << "Ingresa un numero: ";
        cin >> n;

        if (cin.fail())
        {
            cout << "ERROR: Tenes que ingresar un numero entero (Como un 5)" << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        if (n < inicio || n > fin)
        {
            cout << "El numero se fue de rango" << endl;
            continue;
        }

        break;
    }

    return n;
}

int main()
{
    int numeroEntero;

    numeroEntero = pedirNumeroEntero(3, 30);
    cout << "El numero ingresado " << numeroEntero << " es valido" << endl;
    return 0;
}
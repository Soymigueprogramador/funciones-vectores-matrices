// Ejercicio 1
/*
    Realizar una función llamada pedirNumeroPositivo.

    La función debe:
    - Solicitar al usuario un número.
    - Verificar que el número sea estrictamente positivo (mayor que cero).
    - Devolver el número ingresado.

    En caso de que el usuario ingrese un valor inválido,
    la función deberá volver a solicitarlo hasta que sea correcto.
*/

#include <iostream>
using namespace std;

int pedirNumeroPositivo()
{
    int n;

    cout << " Ingresa un numero " << endl;
    cin >> n;

    while (n <= 0)
    {
        cout << " El numero " << n << " no es positivo " << endl;

        cout << " Ingresa un numero " << endl;
        cin >> n;
    }
    cout << " El numero " << n << " es positivo " << endl;
    return n;
}

int main()
{
    int numero = pedirNumeroPositivo();
    return 0;
}
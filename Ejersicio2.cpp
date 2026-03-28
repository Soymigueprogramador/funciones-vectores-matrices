// Ejercicio 2
/*
    Realizar una función llamada pedirNumeroEntre que reciba
    dos parámetros enteros: inicio y fin.

    La función debe:
    - Solicitar un número entero al usuario.
    - Verificar que el número se encuentre dentro del rango [inicio, fin].
    - Devolver el número ingresado.

    El parámetro fin debe ser opcional:
    - Si no se especifica, el rango será desde inicio
      hasta el valor máximo de un entero (INT_MAX).

    En caso de que el usuario ingrese un valor inválido,
    la función deberá volver a solicitarlo hasta que sea correcto.
*/

#include <iostream>
#include <climits>
using namespace std;

int pedirNumeroEntero(
    int inicio, int fin = INT_MAX
) {
    int n; // Variable para guardar el numero ingresado

    while (true)
    {
        // Pedido del numero
        cout << "Ingresa un numero: ";
        cin >> n;

        // Validacion del tipo de dato
        if (cin.fail())
        {
            cout << "ERROR: Tenes que ingresar un numero entero (Como un 5)" << endl;
            cin.clear(); // Limpia el buffer
            cin.ignore(10000, '\n'); // Ignora el dato ingresado anteriormente
            continue; // Continua con la ejecucion
        }

        // Valida que solo se ingresen numeros enteros
        if (cin.peek() != '\n')
        {
            cout << "ERROR: No se permiten numeros decimales" << endl;
            // Ignora el dato ingresado anteriormente
            cin.ignore(10000, '\n');
            cin.ignore(10000, '\n');
            continue; // Continua con la ejecucion
        }

        // Valida que el numero este dentro del rango indicado
        if (n < inicio || n > fin)
        {
            cout << "El numero se fue de rango" << endl;
            continue; // Continua con la ejecucion
        }

        break; // Corta en ciclo cuando todo este correcto
    }

    return n; // Devuelve la variable n con el numero correcto
}

int main()
{
    // Variable en la que se guarda la respuesta de la llamada de la funcion
    int numeroEntero;

    // Llamado a la funcion, con el rando de inicio y fin y con un mensaje final
    numeroEntero = pedirNumeroEntero(3, 30);
    cout << "El numero ingresado " << numeroEntero << " es valido" << endl;
    return 0;
}
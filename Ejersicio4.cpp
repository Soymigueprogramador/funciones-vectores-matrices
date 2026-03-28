// Ejercicio 4
/*
    4- Realizar una función que reciba una matriz de dimensiones 30x12
    con valores numéricos.

    La función debe mostrar, para cada fila, la suma de todos los
    valores de sus columnas.

    Se debe especificar claramente en la salida qué fila se está
    mostrando y cuál es su suma.
*/
#include <iostream>
using namespace std;

void sumarFilas(int matriz[30][12]) {
    for (int i = 0; i < 30; i++)
    {
        int suma = 0;

        for (int j = 0; j < 12; j++)
        {
            suma += matriz[i][j];
        }

        cout << "Fila " << i << " -> Suma: " << suma << endl;
    }
}

int main() {

    int matriz[30][12];

    for (int i = 0; i < 30; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            cout << "Ingrese valor para [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }

    cout << endl;

    sumarFilas(matriz);

    return 0;
}
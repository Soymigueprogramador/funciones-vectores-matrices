#include <iostream>
#include "mesPorEmpleado.h"

using namespace std;

void mesPorEmpleado(
    bool meses[30][12])
{
    cout << " Meses en los que los trabajadores estuvieron activos!! " << endl;

    for (int i = 0; i < 30; i++)
    {
        int contador = 0;

        for (int j = 0; j < 12; j++)
        {
            if (meses[i][j])
            {
                contador++;
            }
        }
        cout << " Empleados " << i + 100 << " -> " << contador << " meses activos " << endl;
    }
}
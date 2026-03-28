#include <iostream>
#include "cargar.h"

using namespace std;

void cargar(
    bool matrizDias[12][31],
    bool matrizEmpleadoMes[30][12],
    float &totalDeHorasTrabajadas)
{
    int empleado, dia, mes;
    float horas;

    while (true)
    {
        // Ingreso del numero de empleado
        cout << "Ingresar numero de empleado (100-129, 0 para salir): " << endl;
        cin >> empleado;

        if (empleado == 0)
        {
            break;
        }

        if (empleado < 100 || empleado > 129)
        {
            cout << "Error: Numero de empleado invalido" << endl;
            continue;
        }

        // Ingreso del mes
        cout << "Ingresar mes (1-12): " << endl;
        cin >> mes;

        while (mes < 1 || mes > 12)
        {
            cout << "Error: Mes invalido. Reingresar: ";
            cin >> mes;
        }

        // Ingreso del día
        cout << "Ingresar dia (1-31): " << endl;
        cin >> dia;

        while (dia < 1 || dia > 31)
        {
            cout << "Error: Dia invalido. Reingresar: ";
            cin >> dia;
        }

        // Ingreso de horas trabajadas
        cout << "Ingresar horas trabajadas: " << endl;
        cin >> horas;

        totalDeHorasTrabajadas += horas;

        // Cargar dia trabajado
        matrizDias[mes - 1][dia - 1] = true;

        // Cargar mes trabajado por empleado
        int indiceEmpleado = empleado - 100;
        matrizEmpleadoMes[indiceEmpleado][mes - 1] = true;
    }
}
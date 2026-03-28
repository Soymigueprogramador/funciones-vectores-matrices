#include <iostream>
#include "cargar.h"
#include "cargar.cpp"
#include "diasConAsistencia.h"
#include "diasConAsistencia.cpp"
#include "horasAbril.h"
#include "horasAbril.cpp"
#include "iniciar.h"
#include "iniciar.cpp"
#include "mesPorEmpleado.h"
#include "mesPorEmpleado.cpp"

using namespace std;

int main() {
    bool diasTrabajados[12][31];
    bool mesesTrabajados[30][12];
    float horasAbril = 0;

    iniciar(diasTrabajados, mesesTrabajados);
    cargar(diasTrabajados, mesesTrabajados, horasAbril);

    cout << " RESULTADOS DEL SISTEMA " << endl;

    horasAbril = horasAbril;
    diasConAsistencia(diasTrabajados);
    mesPorEmpleado(mesesTrabajados);

    return 0;
}
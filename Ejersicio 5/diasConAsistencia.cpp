#include <iostream>
#include "diasConAsistencia.h"

using namespace std;

void diasConAsistencia(bool dias[12][31]) {
    cout << " Dias con asistencia de los trabajadores ";

    for (int i = 0; i < 12; i++) {
        int contador = 0;

        for (int j = 0; j < 31; j++) {
            if (dias[i][j]) {
                contador++;
            }
        }

        cout << "Mes " << i + 1 << " -> " << contador << " dias con asistencia de los trabajadores " << endl;
    }
}
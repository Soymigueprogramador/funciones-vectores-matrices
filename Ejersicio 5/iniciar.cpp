#include <iostream>
#include "iniciar.h"

using namespace std;

void iniciar(
    bool dias[12][31],
    bool mes[30][12]
) {
    for (int i = 0; i < 12; i++)
    {
        for (int j = 0; j < 31; j++)
        {
            dias[i][j] = false;
        }
    }

    for (int i = 0; i < 30; i++)
    {
        for (int j = 0; j < 12; j++)
        {
            mes[i][j] = false;
        }
    }
}
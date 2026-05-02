#include <iostream>
#include <string>
#include "rlutil.h"
#include "menu.h"
#include "ejercicios.h"


int main()
{
    int opcion;
    RegistroEjercicios entrenamientoSemanal[7];

    do{

        opcion = seleccionarOpcion();
        ejecutarOpcion(opcion, entrenamientoSemanal, 7);

    }while(opcion != 0);

    return 0;
}

#include <iostream>
#include <string>
#include "rlutil.h"
#include "menu.h"
#include "ejercicios.h"
#include "funciones.h"

int seleccionarOpcion(){
        int opcion;
        std::cout<<"******MENU DE OPCIONES******"<<std::endl;
        std::cout<<"1. Cargar entrenamiento"<<std::endl;
        std::cout<<"2. Mostrar entrenamientos"<<std::endl;
        std::cout<<"3. Estadísticas"<<std::endl;
        std::cout<<"4. Buscar"<<std::endl;
        std::cout<<"5. Modificar"<<std::endl;
        std::cout<<"6. Eliminar"<<std::endl;
        std::cout<<"0. Salir"<<std::endl;
        std::cout<<"***************************"<<std::endl;
        std::cout<<"Seleccione una opcion: ";
        std::cin>>opcion;
        return opcion;

}

void ejecutarOpcion(int op, RegistroEjercicios semana[], int tam){
        switch(op){
        case 1:
        rlutil::cls();
        cargarEntrenamiento(semana,tam);
        break;

        case 2:
        rlutil::cls();
        mostrarEntrenamiento(semana, tam);
        break;

        case 3:
        rlutil::cls();
        mostrarEstadisticas(semana, tam);
        break;

        case 4:
        rlutil::cls();
        std::cout<<"Se muestra OPCION 4"<<std::endl;
        break;

        case 5:
        rlutil::cls();
        std::cout<<"Se muestra OPCION 5"<<std::endl;
        break;

        case 6:
        rlutil::cls();
        std::cout<<"Se muestra OPCION 6"<<std::endl;
        break;

        case 0:
        rlutil::cls();
        std::cout<<"Saliendo del programa"<<std::endl;
        break;

        default:
        std::cout<<"La opcion seleccionada es invalida"<<std::endl;
        }
}


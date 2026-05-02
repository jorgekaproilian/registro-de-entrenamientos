#include <iostream>
#include <string>
#include "ejercicios.h"


void cargarEntrenamiento (RegistroEjercicios semana[], int tam)
{
    std::cout<<"CARGAR EJERCICIOS"<<std::endl;
    std::cout << "-------------------" << std::endl<<std::endl;
    for(int i=0; i<tam; i++)
    {
        std::cout<<"Dia: ";
        std::cin>>semana[i].dia;

        std::cin.ignore();

        std::cout<<"Tipo de ejercicio: ";
        std::getline(std::cin, semana[i].tipoEjercicio);

        std::cout<<"Duracion (minutos): ";
        std::cin>>semana[i].duracion;

        std::cout<<"Calorias quemadas: ";
        std::cin>>semana[i].caloriasQuemadas;

        std::cout << "-------------------" << std::endl;
    }
}


void mostrarEntrenamiento (RegistroEjercicios semana[], int tam)
{
    std::cout<<"MOSTRAR ENTRENAMIENTOS"<<std::endl;
    std::cout << "-------------------" << std::endl<<std::endl;
    for(int i=0; i<tam; i++)
    {
        std::cout<<"Dia: ";
        std::cout<<semana[i].dia<<std::endl;

        std::cout<<"Tipo de ejercicio: ";
        std::cout<<semana[i].tipoEjercicio<<std::endl;

        std::cout<<"Duracion (minutos): ";
        std::cout<<semana[i].duracion<<std::endl;

        std::cout<<"Calorias quemadas: ";
        std::cout<<semana[i].caloriasQuemadas<<std::endl;
    }
}

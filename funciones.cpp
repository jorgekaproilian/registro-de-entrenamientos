#include <iostream>
#include <string>
#include "ejercicios.h"
#include "funciones.h"

float totalCaloriasQuemadas(RegistroEjercicios semana[], int tam)
{
    float sumaCalorias=0;
    for(int i=0; i<tam; i++)
    {
        sumaCalorias += semana[i].caloriasQuemadas;
    }
    return sumaCalorias;
}

float promedioDuracion(RegistroEjercicios semana[], int tam)
{
    float promedio, sumaDuracion=0;
    for(int i=0; i<tam; i++)
    {
        sumaDuracion += semana[i].duracion;
    }
    promedio = sumaDuracion/tam;
    return promedio;
}

int diaMayorDuracionEntrenemiento(RegistroEjercicios semana[], int tam)
{

    int diaMayorDuracion = semana[0].dia;
    int maximaDuracion = semana[0].duracion;

    for(int i=1; i<tam; i++)
    {
        if (semana[i].duracion > maximaDuracion)
        {
            maximaDuracion = semana[i].duracion;
            diaMayorDuracion = semana[i].dia;
        }
    }
    return diaMayorDuracion;
}

std::string tipoEjercicioMasRealizado(RegistroEjercicios semana[], int tam)
{

}

void mostrarEstadisticas(RegistroEjercicios semana[], int tam)
{
    float sumaCalorias, promedio;
    int dia;
    std::cout<<"ESTADISTICAS"<<std::endl;
    std::cout << "-------------------" << std::endl<<std::endl;
    std::cout<<"Total de calorías quemadas en la semana: ";
    sumaCalorias = totalCaloriasQuemadas(semana, tam);
    std::cout<<sumaCalorias<<std::endl;

    std::cout<<"Promedio de duración: ";
    promedio = promedioDuracion(semana, tam);
    std::cout<<promedio<<std::endl;

    std::cout<<"Día con mayor duración de entrenamiento: ";
    dia = diaMayorDuracionEntrenemiento(semana, tam);
    std::cout<<dia<<std::endl;

///Tipo de ejercicio más realizado

}

void modificarEjercicio(RegistroEjercicios semana[], int tam)
{

    std::cout<<"MOFIDICAR EJERCICIO"<<std::endl;
    std::cout << "-------------------" << std::endl<<std::endl;

    int dia; /// se pide el dia a modificar, ya que ese dato es unico, similar a un id.
    std::cout<<"Ingrese el dia del ejercicio a modificar: ";
    std::cin>>dia;

    for (int i=0; i<tam; i++)
    {
        if (semana[i].dia == dia)
        {

            std::cout<<"Tipo de ejercicio: ";
            std::getline(std::cin, semana[i].tipoEjercicio);

            std::cout<<"Duracion (minutos): ";
            std::cin>>semana[i].duracion;

            std::cout<<"Calorias quemadas: ";
            std::cin>>semana[i].caloriasQuemadas;

            std::cout << "-------------------" << std::endl;
        }
        else
        {
            std::cout<<"El dato ingresado es invalido!!!";
        }
    }
}



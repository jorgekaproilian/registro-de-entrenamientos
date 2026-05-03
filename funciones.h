#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED
#include "ejercicios.h"

float totalCaloriasQuemadas(RegistroEjercicios semana[], int tam);
float promedioDuracion(RegistroEjercicios semana[], int tam);
int diaMayorDuracionEntrenemiento(RegistroEjercicios semana[], int tam);
std::string tipoEjercicioMasRealizado(RegistroEjercicios semana[], int tam);
void mostrarEstadisticas(RegistroEjercicios semana[], int tam);
void modificarEjercicio(RegistroEjercicios semana[], int tam);


#endif // FUNCIONES_H_INCLUDED

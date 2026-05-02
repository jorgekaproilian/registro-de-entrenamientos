#ifndef EJERCICIOS_H_INCLUDED
#define EJERCICIOS_H_INCLUDED

struct RegistroEjercicios{
int dia;
std::string tipoEjercicio;
int duracion;
float caloriasQuemadas;
};

void cargarEntrenamiento (RegistroEjercicios semana[], int tam);
void mostrarEntrenamiento (RegistroEjercicios semana[], int tam);


#endif // EJERCICIOS_H_INCLUDED

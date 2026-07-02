#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED

using namespace std;

void Pausar();

void MostrarMenu();

void RegistrarPelicula(int VectorCodigoPelicula[],char VectorGeneroPelicula[],int VectorDuracion[],float VectorPuntaje[],int TAMANIO);

void MostrarPelicula(int VectorCodigoPelicula[],char VectorGeneroPelicula[],int VectorDuracion[],float VectorPuntaje[],int TAMANIO);

int BuscarPeliculaMayorPuntaje(int VectorCodigoPelicula[], float VectorPuntaje[],int TAMANIO);

float CalcularDuracionPromedio(int VectorDuracion[], int TAMANIO);

float CantidadPeliculasPuntajeMayorSiete(float VectorPuntaje[],int TAMANIO);



#endif // FUNCIONES_H_INCLUDED

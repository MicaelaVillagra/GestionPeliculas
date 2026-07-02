#include <iostream>
#include <cstdlib>
#include "Funciones.h"

using namespace std;

void Pausar()
{
    cout<<"Presione enter para continuar..."<<endl;
    cin.ignore();
    cin.get();
}

void MostrarMenu()
{

    cout<<"==========================================="<<endl;
    cout<<"                    MENU                   "<<endl;
    cout<<"==========================================="<<endl;

    cout<<"1 - Registrar películas"<<endl;
    cout<<"2 - Mostrar películas"<<endl;
    cout<<"3 - Buscar película con mayor puntaje"<<endl;
    cout<<"4 - Calcular duración promedio"<<endl;
    cout<<"5 - Contar películas con puntaje mayor a 7"<<endl;
    cout<<"6 - Salir"<<endl;

    cout<<"==========================================="<<endl;

    cout << "Ingrese su opcion elegida: " << endl;

}


void RegistrarPelicula(int VectorCodigoPelicula[],char VectorGeneroPelicula[],int VectorDuracion[],float VectorPuntaje[],int TAMANIO)
{
    system("clear");
    int NumCodigoPelicula;
    char NumGeneroPelicula;
    int NumDuracion;
    float NumPuntaje;

    for(int i = 0; i < TAMANIO; i ++)
    {
        cout<<"==========================================="<<endl;
        cout<<"               REGISTRAR PELICULA          "<<endl;
        cout<<"==========================================="<<endl;

        cout<<"Ingrese el codigo de pelicula : "<<endl;
        cin>>NumCodigoPelicula;
        VectorCodigoPelicula[i]= NumCodigoPelicula;

        cout<<"Ingrese el genero de la pelicula 'A' = Acción, 'C' = Comedia, 'D' = Drama: "<<endl;
        cin>>NumGeneroPelicula;
        VectorGeneroPelicula[i] = NumGeneroPelicula;

        cout<<"Ingrese la duracion de la pelicula : "<<endl;
        cin>>NumDuracion;
        VectorDuracion[i] = NumDuracion;

        cout<<"Ingrese el puntaje : "<<endl;
        cin>>NumPuntaje;
        VectorPuntaje[i]= NumPuntaje;
        cout<<"-----------------------------------------" << endl;
        system("clear");
    }
}

void MostrarPelicula(int VectorCodigoPelicula[],char VectorGeneroPelicula[],int VectorDuracion[],float VectorPuntaje[],int TAMANIO)
{
    system("clear");

    cout<<"==========================================="<<endl;
    cout<<"               MOSTRAR PELICULA            "<<endl;
    cout<<"==========================================="<<endl;

    for(int i = 0; i < TAMANIO; i++)
    {

        cout<<"El Codigo de la Pelicuula es : "<< VectorCodigoPelicula[i]<<endl;
        cout<<"El genero de la pelica es : "<< VectorGeneroPelicula[i]<<endl;
        cout<<"La duracion de la pelica es : "<< VectorDuracion[i]<<endl;
        cout<<"El puntaje de la pelicula es : "<< VectorPuntaje[i]<<endl;

        cout<<"-----------------------------------------" << endl;

    }
    Pausar();
}

int BuscarPeliculaMayorPuntaje(int VectorCodigoPelicula[], float VectorPuntaje[],int TAMANIO)
{
    system("clear");

    cout<<"==========================================="<<endl;
    cout<<"           PELICULA MAYOR PUNTAJE          "<<endl;
    cout<<"==========================================="<<endl;

    float Maximo = VectorPuntaje[0];
    int IndiceMax = 0;

    for(int i = 1 ; i < TAMANIO; i++)
    {
        if(VectorPuntaje[i] > Maximo)
        {
            Maximo = VectorPuntaje[i];
            IndiceMax = i;
        }
    }
    return IndiceMax;
    Pausar();
}

float CalcularDuracionPromedio(int VectorDuracion[], int TAMANIO)
{
    system("clear");
    cout << "===========================================" << endl;
    cout << "            DURACION PROMEDIO              " << endl;
    cout << "===========================================" << endl;

    int SumaDuracion = 0;
    float promedio;

    for(int i = 0; i < TAMANIO; i++)
    {
        SumaDuracion += VectorDuracion[i];
    }
    promedio = (float) SumaDuracion / TAMANIO;
    return promedio;
    Pausar();
}

float CantidadPeliculasPuntajeMayorSiete(float VectorPuntaje[],int TAMANIO)
{
    system("clear");
    cout << "===========================================" << endl;
    cout << "            PUNTAJE MAYOR A 7              " << endl;
    cout << "===========================================" << endl;

    int contador= 0;

    for(int i = 0; i < TAMANIO; i++)
    {
        if(VectorPuntaje[i] > 7 )
        {
            contador++;
        }
    }
    return contador;
     Pausar();
}

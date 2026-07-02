#include <iostream>
#include <cstdlib>
#include <clocale>
#include "Funciones.h"
using namespace std;

int main()
{
    //MENU
    int OpcionMenu;

    const int TAMANIO = 3;
    int VectorCodigoPelicula[TAMANIO] = {0,0,0};
    char VectorGeneroPelicula[TAMANIO] = {0,0,0};
    int VectorDuracion[TAMANIO] = {0,0,0};
    float VectorPuntaje[TAMANIO] = {0,0,0};
    bool PeliculasRegistradas = false;

    while(OpcionMenu != 6)
    {
        system("clear");

        MostrarMenu();

        cin>>OpcionMenu;

        switch(OpcionMenu)
        {

        case 1:
        {
            RegistrarPelicula(VectorCodigoPelicula,VectorGeneroPelicula, VectorDuracion,VectorPuntaje,TAMANIO);
            PeliculasRegistradas = true;
        }
        break;

        case 2:
        {
            if(PeliculasRegistradas == false)
            {

                system("clear");
                cout<<"-----------------------------------------" << endl;
                cout<<"No hay peliculas registradas."<<endl;
                cout<<"-----------------------------------------" << endl;
                Pausar();
            }
            else
            {
                MostrarPelicula(VectorCodigoPelicula,VectorGeneroPelicula,VectorDuracion,VectorPuntaje,TAMANIO);
            }
        }
        break;
        case 3:
        {
            if(PeliculasRegistradas == false)
            {
                system("clear");
                cout<<"-----------------------------------------" << endl;
                cout<<"No hay peliculas registras."<<endl;
                cout<<"-----------------------------------------" << endl;
                Pausar();
            }
            else
            {
                int ResultadoMayor = BuscarPeliculaMayorPuntaje(VectorCodigoPelicula, VectorPuntaje,TAMANIO);
                cout<<"La pelicula con mayor puntaje es : "<<  VectorCodigoPelicula[ResultadoMayor] << endl;
                Pausar();

            }

        }
        break;
        case 4:
        {
            if(PeliculasRegistradas == false)
            {

                system("clear");
                cout<<"-----------------------------------------" << endl;
                cout<<"No se puede calcular el promedio."<<endl;
                cout<<"-----------------------------------------" << endl;
                Pausar();
            }
            else
            {

                float ResultadoPromedio;
                ResultadoPromedio = CalcularDuracionPromedio(VectorDuracion,TAMANIO);
                cout<<"El promedio de la duracion es :"<< ResultadoPromedio <<endl;
                Pausar();

            }

        }
        break;
        case 5:
        {
            if(PeliculasRegistradas == false)
            {
                system("clear");
                cout<<"-----------------------------------------" << endl;
                cout<<"No hay peliculas registras."<<endl;
                cout<<"-----------------------------------------" << endl;
                Pausar();
            }
            else
            {
                int ResulcatoCantidad;
                ResulcatoCantidad = CantidadPeliculasPuntajeMayorSiete(VectorPuntaje,TAMANIO);
                cout<<"La cantidad de peliculas con puntaje mayor a 7 es : " << ResulcatoCantidad <<endl;
                Pausar();

            }
        }

        break;
        case 6:
        {
            cout<<"Esta saliendo del programa ..."<<endl;
            Pausar();
        }
        break;

        default:
            cout<<"La opcion ingresada no es correcta, vuelta a intentar... "<<endl;
            Pausar();
            break;

        }//Fin switch

    }//Fin while

    return 0;
}

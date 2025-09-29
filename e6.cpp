// biblioteca
#include <iostream>
using namespace std;

// prototipo
string clasificar_persona(int);

// principal
int main()
{
    int anioNac;

    // Solicitamos al usuario que ingrese su año de nacimiento
    cout << "Ingrese su anio de nacimiento: ";
    cin >> anioNac;

    // Clasificamos a la persona según su año de nacimiento
    string clasificacion = clasificar_persona(anioNac);

    // Imprimimos la clasificación en la pantalla
    cout << "Usted pertenece a la " << clasificacion << endl;

    return 0;
}

// Función con generaciones
string clasificar_persona(int anioNac)
{
    if (anioNac >= 1946 && anioNac <= 1964)
    {
        return "Baby Boomer";
    }
    else if (anioNac >= 1965 && anioNac <= 1980)
    {
        return "Generacion X";
    }
    else if (anioNac >= 1981 && anioNac <= 1996)
    {
        return "Generacion Y o Millenials";
    }
    else if (anioNac >= 1997 && anioNac <= 2010)
    {
        return "Generacion Z o Centenials";
    }
    else
    {
        return "Anio de nacimiento no valido";
    }
}
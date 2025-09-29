// biblioteca
#include <iostream>

using namespace std;

// prototipo
size_t longitud_cadena(const char *cadena);
// pirncipal
int main()
{
    char cadena[] = "Espero pasar la materia";

    size_t longitud = longitud_cadena(cadena);

    cout << "La longitud de la cadena es: " << longitud << endl;

    return 0;
}

size_t longitud_cadena(const char *cadena)
{
    size_t longitud = 0;

    while (cadena[longitud] != '\0')
    {
        longitud++;
    }

    return longitud;
}

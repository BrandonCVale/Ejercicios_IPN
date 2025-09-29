// bibliotecas
#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

// prototipos
int contar_vocales(const char *cadena);
int contar_vocales_tipo(const char *cadena, char tipo);
// principal
int main()
{
    // variable
    char palabra[100];
    // solicitud y guardado de datos
    cout << "Introduce una palabra: ";
    cin >> palabra;
    //llamadas a funciones
    int total_vocales = contar_vocales(palabra);
    int a_vocales = contar_vocales_tipo(palabra, 'a');
    int e_vocales = contar_vocales_tipo(palabra, 'e');
    int i_vocales = contar_vocales_tipo(palabra, 'i');
    int o_vocales = contar_vocales_tipo(palabra, 'o');
    int u_vocales = contar_vocales_tipo(palabra, 'u');

    cout << "La palabra tiene un total de " << total_vocales << " vocales." << endl;
    cout << "De las cuales:" << endl;
    cout << "- " << a_vocales << " son 'a'" << endl;
    cout << "- " << e_vocales << " son 'e'" << endl;
    cout << "- " << i_vocales << " son 'i'" << endl;
    cout << "- " << o_vocales << " son 'o'" << endl;
    cout << "- " << u_vocales << " son 'u'" << endl;

    return 0;
}

int contar_vocales(const char *cadena)
{
    int total_vocales = 0;

    for (int i = 0; i < strlen(cadena); i++)
    {
        char letra = tolower(cadena[i]);

        if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u')
        {
            total_vocales++;
        }
    }

    return total_vocales;
}

int contar_vocales_tipo(const char *cadena, char tipo)
{
    int vocales_tipo = 0;

    for (int i = 0; i < strlen(cadena); i++)
    {
        char letra = tolower(cadena[i]);

        if (letra == tipo)
        {
            vocales_tipo++;
        }
    }

    return vocales_tipo;
}

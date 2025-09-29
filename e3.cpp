// biblioteca
#include <iostream>
using namespace std;
// prototipado
int buscarNumero(int arreglo[], int longitud, int numero_buscado);
// principal
int main()
{
    // variable para la longitud del arreglo
    int longitud;
    // mensaje
    cout << "Ingrese la longitud del arreglo: ";
    // guardamos
    cin >> longitud;
    // creamos arreglo
    int arreglo[longitud];
    // valores del arreglo
    for (int i = 0; i < longitud; i++)
    {
        cout << "Ingrese el valor #" << i + 1 << ": ";
        cin >> arreglo[i];
    }

    // numero a buscar
    int numero_buscado;
    cout << "Ingrese el numero que desea buscar: ";
    cin >> numero_buscado;

    // Buscar numero en el arreglo
    int posicion = buscarNumero(arreglo, longitud, numero_buscado);

    // Mostramos el resultado al usuario
    if (posicion != -1)
    {
        cout << "El numero " << numero_buscado << " se encuentra en la posicion " << posicion + 1 << endl;
    }
    else
    {
        cout << "El numero " << numero_buscado << " no se encuentra en el arreglo." << endl;
    }

    return 0;
}

// funcion
int buscarNumero(int arreglo[], int longitud, int numero_buscado)
{
    // Recorremos el arreglo
    for (int i = 0; i < longitud; i++)
    {
        // Si encontramos el número, regresamos su posición
        if (arreglo[i] == numero_buscado)
        {
            return i;
        }
    }
    // regresamos -1 si no se encuentra
    return -1;
}
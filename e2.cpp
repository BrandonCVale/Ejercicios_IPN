// biblioteca
#include <iostream>
using namespace std;

// prototipado
bool esPar(int num);

int main()
{
    int num1, num2;
    int pares[2], nones[2];
    int contadorPares = 0, contadorNones = 0;

    // ingreso de datos
    cout << "Introduzca el primer numero: ";
    cin >> num1;
    cout << "Introduzca el segundo numero: ";
    cin >> num2;

    // almacen
    if (esPar(num1))
    {
        pares[contadorPares] = num1;
        contadorPares++;
    }
    else
    {
        nones[contadorNones] = num1;
        contadorNones++;
    }

    if (esPar(num2))
    {
        pares[contadorPares] = num2;
        contadorPares++;
    }
    else
    {
        nones[contadorNones] = num2;
        contadorNones++;
    }

    // Impresion pares e impares (nones)
    cout << "Numero pares: ";
    for (int i = 0; i < contadorPares; i++)
    {
        cout << pares[i] << " ";
    }
    cout << endl;

    cout << "Numero impares: ";
    for (int i = 0; i < contadorNones; i++)
    {
        cout << nones[i] << " ";
    }
    cout << endl;

    return 0;
}

// Función par
bool esPar(int num)
{
    return num % 2 == 0;
}
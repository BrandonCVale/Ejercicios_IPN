// biblioteca
#include <iostream>
using namespace std;

const int MAX_FILAS = 100;
const int MAX_COLUMNAS = 100;

// Prototipo
void pedirMatriz(int matriz[][MAX_COLUMNAS], int filas, int columnas);
bool esSimetrica(int matriz[][MAX_COLUMNAS], int filas, int columnas);

// principal
int main()
{
    // variables
    int matriz[MAX_FILAS][MAX_COLUMNAS];
    int filas, columnas;

    // ingreso de dimensiones de la matriz
    cout << "Ingrese el numero de filas: ";
    cin >> filas;
    cout << "Ingrese el numero de columnas: ";
    cin >> columnas;

    // ingreso valores de la matriz
    pedirMatriz(matriz, filas, columnas);

    // ¿matriz simétrica?
    if (esSimetrica(matriz, filas, columnas))
    {
        cout << "La matriz es simetrica." << endl;
    }
    else
    {
        cout << "La matriz no es simetrica." << endl;
    }

    return 0;
}

// funciones
// funcion para valores de una matriz
void pedirMatriz(int matriz[][MAX_COLUMNAS], int filas, int columnas)
{
    cout << "Ingrese los valores de la matriz:" << endl;
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
        {
            cout << "Matriz[" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
}

// funcion para verificar si una matriz es simétrica
bool esSimetrica(int matriz[][MAX_COLUMNAS], int filas, int columnas)
{
    // ¿matriz cuadrada?
    if (filas != columnas)
    {
        return false;
    }

    // ¿matriz simetrica?
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
        {
            if (matriz[i][j] != matriz[j][i])
            {
                return false;
            }
        }
    }

    return true;
}

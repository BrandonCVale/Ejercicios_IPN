// biblioteca
#include <iostream>
using namespace std;

// prototipado
void matrizIdent(int matriz[][5]);
void impMatriz(int matriz[][5]);

// principal
int main()
{
    int matriz_identidad[5][5];

    // llamada
    matrizIdent(matriz_identidad);

    // imprimimos
    cout << "Matriz de identidad de orden 5:" << endl;
    impMatriz(matriz_identidad);

    return 0;
}

// Función para generar la matriz
void matrizIdent(int matriz[][5])
{
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (i == j)
            {
                matriz[i][j] = 1;
            }
            else
            {
                matriz[i][j] = 0;
            }
        }
    }
}

// Función imprimir matriz
void impMatriz(int matriz[][5])
{
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
}
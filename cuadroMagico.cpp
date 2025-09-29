// biblioteca
#include <iostream>
using namespace std;
// prototipo
void generarCuadroMagico(int);

int main()
{
    // variable
    int n;
    // ingresa n
    cout << "Introduce el orden del cuadro magico (debe ser impar): ";
    cin >> n;
    // verifica par
    if (n % 2 == 0)
    {
        // Si se cumple, entonces:
        cout << "El orden del cuadro magico debe ser impar.\n";
        return 0;
    }
    // llamada funcion
    generarCuadroMagico(n);
    return 0;
}

// funcion
void generarCuadroMagico(int n)
{
    int cuadro[n][n];
    // valores del cuadro en cero
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cuadro[i][j] = 0;
        }
    }
    // 1 = fila superior central
    int i = 0;
    int j = n / 2;
    cuadro[i][j] = 1;
    // numeros del 2 al n*n en el cuadro
    for (int k = 2; k <= n * n; k++)
    {
        // movimiento arriba+der
        i--;
        j++;
        // volver a extremo cuando se salga de la dimension
        if (i < 0 && j >= n)
        {
            i += 2;
            j--;
        }
        else if (i < 0)
        {
            i = n - 1;
        }
        else if (j >= n)
        {
            j = 0;
        }
        // si esta ocupado el lugar mover abajo+izq
        if (cuadro[i][j] != 0)
        {
            i += 2;
            j--;
        }
        // k=posicion actual
        cuadro[i][j] = k;
    }
    // impresion
    cout << "Cuadro magico de orden " << n << ":\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << cuadro[i][j] << "\t";
        }
        cout << endl;
    }
}
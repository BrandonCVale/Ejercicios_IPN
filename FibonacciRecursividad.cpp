#include <iostream>
using namespace std;

// prototipo de la funcion
int fibonacci(int);

// principal
int main()
{ // creacion de variable y solicitud de numero
    int n;
    cout << "Ingresa el numero hasta donde se mostrara la serie de fibonacci: ";
    cin >> n;
    // ciclo for para imprimir los demas numeros
    for (int i = 1; i <= n; i++)
    {
        cout << fibonacci(i);
    }
}

// funcion
int fibonacci(int n)
{
    if (n == 1 || n == 2)
    {
        return 1;
    }
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}
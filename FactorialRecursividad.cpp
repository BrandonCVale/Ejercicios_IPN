#include <iostream>
using namespace std;
// prototipo de la funcion
int factorial(int);
// principal
int main()
{
    // creacion de variable
    int n;
    // solicitud de datos
    cout << "Ingresa un numero para sacar su factorial: ";
    cin >> n;
    // llamada a la funcion
    cout << "El factotrial de " << n << " es: " << factorial(n);
}
// funcion
int factorial(int n)
{
    if (n == 1 || n == 0)
    {
        return 1;
    }
    else
    {
        return (n * factorial(n - 1));
    }
}
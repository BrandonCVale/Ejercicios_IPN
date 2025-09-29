// bibliotecas
#include <iostream>
#include <math.h>
using namespace std;

// prototipo
float x1(double, double, double);
float x2(double, double, double);

// principal
int main()
{
    // variables
    float a, b, c;
    // solicitud de datos
    cout << "Ingresa los numeros en el orden\n'ax^2+bx+c': " << endl;
    cout << "a=";
    cin >> a;
    cout << "b=";
    cin >> b;
    cout << "c=";
    cin >> c;

    // llamada
    cout << x1(a, b, c) << endl;
    cout << x2(a, b, c);
    return 0;
}

// funcion formula x1 y x2
float x1(double a, double b, double c)
{
    return (float)((-(b)-sqrt(b * b - 4 * a * c)) / (2 * a));
}
float x2(double a, double b, double c)
{
    return (float)((-(b) + sqrt(b * b - 4 * a * c)) / (2 * a));
}
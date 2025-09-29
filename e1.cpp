// biblioteca
#include <iostream>
using namespace std;
// prototipo
double Farenheit(double);
double Kelvin(double);
// principal
int main()
{
    // variables
    double grados, resultado, resKelvin;
    // ingreso de datos
    cout << "Ingresa los grados celsius: ";
    cin >> grados;

    resultado = Farenheit(grados);
    cout << grados << " grados Celcius equivalen a " << resultado << " grados Farenheit\n";

    resKelvin = Kelvin(grados);
    cout << grados << " grados Celcius equivalen a " << resKelvin << " grados Kelvin";

    return 0;
}
// funciones
double Farenheit(double celsius)
{
    return (celsius * 9.0 / 5.0) + 32.0;
}

double Kelvin(double celsius)
{
    return (celsius + 273.15);
}
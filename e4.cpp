// bibliotecas
#include <iostream>
#include <string>
using namespace std;
// prototipado
double calcularIMC(double, double);
string rangosIMC(double);
// principal
int main()
{
    // variables
    string nombre, sexo;
    int edad;
    double peso, estatura;
    // ingreso de datos
    cout << "Ingrese su nombre: ";
    getline(cin, nombre);
    cout << "Ingrese su edad: ";
    cin >> edad;
    cout << "Ingrese su sexo (M/F): ";
    cin >> sexo;
    cout << "Ingrese su peso (en kg): ";
    cin >> peso;
    cout << "Ingrese su estatura (en m): ";
    cin >> estatura;

    // calculamos el IMC y rangos
    double imc = calcularIMC(peso, estatura);
    string categoria_imc = rangosIMC(imc);

    // resultados
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << endl;
    cout << "Sexo: " << sexo << endl;
    cout << "Peso: " << peso << " kg" << endl;
    cout << "Estatura: " << estatura << " m" << endl;
    cout << "IMC: " << imc << endl;
    cout << "Categoría de peso: " << categoria_imc << endl;

    return 0;
}

// Función para calcular IMC
double calcularIMC(double peso, double estatura)
{
    double imc = peso / (estatura * estatura); // kg/m^2
    return imc;
}

// Función para rangos de peso
string rangosIMC(double imc)
{
    string categoria;
    if (imc < 18.5)
    {
        categoria = "Bajo peso";
    }
    else if (imc >= 18.5 && imc <= 24.9)
    {
        categoria = "Peso normal";
    }
    else if (imc >= 25 && imc <= 29.9)
    {
        categoria = "Sobrepeso";
    }
    else
    {
        categoria = "Obesidad";
    }
    return categoria;
}

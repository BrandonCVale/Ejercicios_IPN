// biblioteca
#include <iostream>

using namespace std;

// prototipo
void caracteristicas(int edad, char genero);

// principal
int main()
{
    int pacientes, edad;
    char genero;
    int ninios = 0, cont_adolescentes = 0, cont_adultos = 0, cont_adultos_mayores = 0;
    int cont_hombres = 0, cont_mujeres = 0;

    cout << "Ingrese el numero de pacientes: ";
    cin >> pacientes;

    for (int i = 1; i <= pacientes; i++)
    {
        cout << "\nIngrese la edad del paciente " << i << ": ";
        cin >> edad;
        cout << "Ingrese el genero del paciente " << i << " (M/F): ";
        cin >> genero;

        caracteristicas(edad, genero);

        if (edad >= 0 && edad <= 11)
        {
            ninios++;
        }
        else if (edad >= 12 && edad <= 17)
        {
            cont_adolescentes++;
        }
        else if (edad >= 18 && edad <= 60)
        {
            cont_adultos++;
        }
        else
        {
            cont_adultos_mayores++;
        }
        if (genero == 'M')
        {
            cont_hombres++;
        }
        else if (genero == 'F')
        {
            cont_mujeres++;
        }
    }

    cout << "\nPorcentaje de niños: " << (double)ninios / pacientes * 100 << "%" << endl;
    cout << "Porcentaje de adolescentes: " << (double)cont_adolescentes / pacientes * 100 << "%" << endl;
    cout << "Porcentaje de adultos: " << (double)cont_adultos / pacientes * 100 << "%" << endl;
    cout << "Porcentaje de adultos mayores: " << (double)cont_adultos_mayores / pacientes * 100 << "%" << endl;
    cout << "Porcentaje de hombres: " << (double)cont_hombres / pacientes * 100 << "%" << endl;
    cout << "Porcentaje de mujeres: " << (double)cont_mujeres / pacientes * 100 << "%" << endl;

    return 0;
}
// funcion sin retorno
void caracteristicas(int edad, char genero)
{
    cout << "Caracteristicas del paciente: ";
    cout << "Edad: " << edad << " anios, ";
    if (genero == 'M')
        cout << "genero: Masculino";
    else
        cout << "genero: Femenino";
    cout << endl;
}

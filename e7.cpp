// biblioteca
#include <iostream>
using namespace std;

// prototipado
float sumar(float, float);
float restar(float, float);
float multiplicar(float, float);
float dividir(float, float);
int modulo(int, int);
// principal
int main()
{
    // variables
    float num1, num2;
    char operacion;

    // Solicitamos al usuario que ingrese los números
    // y la operación a realizar
    cout << "Ingrese el primer numero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero: ";
    cin >> num2;
    cout << "Ingrese la operacion a realizar (+, -, *, /, %): ";
    cin >> operacion;

    // Realizamos la operación correspondiente utilizando las funciones definidas
    float resultado;
    switch (operacion)
    {
    case '+':
        resultado = sumar(num1, num2);
        break;
    case '-':
        resultado = restar(num1, num2);
        break;
    case '*':
        resultado = multiplicar(num1, num2);
        break;
    case '/':
        resultado = dividir(num1, num2);
        break;
    case '%':
        resultado = modulo((int)num1, (int)num2);
        break;
    default:
        cout << "Operacion no valida" << endl;
        return 0;
    }

    // resultado
    cout << "El resultado de la operacion es: " << resultado << endl;

    return 0;
}

// Función suma
float sumar(float a, float b)
{
    return a + b;
}

// Función resta
float restar(float a, float b)
{
    return a - b;
}

// Función multiplicacion
float multiplicar(float a, float b)
{
    return a * b;
}

// Función dividision
float dividir(float a, float b)
{
    return a / b;
}

// Función módulo
int modulo(int a, int b)
{
    return a % b;
}
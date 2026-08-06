#include <iostream>

using namespace std;

int main()
{
    int opcion;
    double num1, num2, resultado;

    do
    {
        cout << "\n==================================" << endl;
        cout << "        calculadoraaaaaaaaa " << endl;
        cout << "==================================" << endl;
        cout << "1. Sumar" << endl;
        cout << "2. Restar" << endl;
        cout << "3. Multiplicar" << endl;
        cout << "4. Dividir" << endl;
        cout << "0. Salir" << endl;
        cout << "----------------------------------" << endl;
        cout << "Tienes que seleccionar una opcion: ";
        cin >> opcion;

        switch (opcion)
        {
        case 1:
            cout << "\nPrimer numero: ";
            cin >> num1;

            cout << "Segundo numero: ";
            cin >> num2;

            resultado = num1 + num2;

            cout << "Resultado: " << resultado << endl;
            break;

        case 2:
            cout << "\nPrimer numero: ";
            cin >> num1;

            cout << "Segundo numero: ";
            cin >> num2;

            resultado = num1 - num2;

            cout << "Resultado: " << resultado << endl;
            break;

        case 3:
            cout << "\nPrimer numero: ";
            cin >> num1;

            cout << "Segundo numero: ";
            cin >> num2;

            resultado = num1 * num2;

            cout << "Resultado: " << resultado << endl;
            break;

        case 4:
            cout << "\nPrimer numero: ";
            cin >> num1;

            cout << "Segundo numero: ";
            cin >> num2;

            if (num2 == 0)
            {
                cout << "Error: no se puede dividir entre 0." << endl;
            }
            else
            {
                resultado = num1 / num2;
                cout << "Resultado: " << resultado << endl;
            }

            break;

        case 0:
            cout << "\nGracias por utilizar la calculadora." << endl;
            break;

        default:
            cout << "\nOpcion no valida." << endl;
        }

    } while (opcion != 0);

    return 0;
}
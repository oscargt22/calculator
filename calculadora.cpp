#include <iostream>

using namespace std;

int main()
{
    int opcion;
    double num1, num2, resultado;

    do
    {
        cout << "===== CALCULADORA =====" << endl;
        cout << "1. Sumar" << endl;
        cout << "2. Restar" << endl;
        cout << "3. Raíz" << endl;
        cout << "0. Salir" << endl;
        cout << "Selecciona una opcion: ";
        cin >> opcion;

        switch (opcion)
        {
        case 1:
            cout << "\nPrimer numero: ";
            cin >> num1;

            cout << "Segundo numero: ";
            cin >> num2;

            resultado = num1 + num2;

            cout << "Resultado: " << resultado << endl << endl;
            break;

        case 2:
            cout << "\nPrimer numero: ";
            cin >> num1;

            cout << "Segundo numero: ";
            cin >> num2;

            resultado = num1 - num2;

            cout << "Resultado: " << resultado << endl << endl;
            break;

        case 0:
            cout << "\nHasta luego." << endl;
            break;

        default:
            cout << "\nOpcion no valida.\n" << endl;
        }

    } while (opcion != 0);

    return 0;
}
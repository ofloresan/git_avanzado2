
#include <iostream>
using namespace std;

int main() {
    float num1, num2;
    int opcion;

    cout << "=== CALCULADORA BASICA ===" << endl;
    cout << "1. Sumar" << endl;
    cout << "2. Restar" << endl;
    cout << "3. Multiplicar" << endl;
    cout << "4. Dividir" << endl;

    cout << "Seleccione una opcion: ";
    cin >> opcion;

    cout << "Ingrese el primer numero: ";
    cin >> num1;

    cout << "Ingrese el segundo numero: ";
    cin >> num2;

    switch (opcion) {
        case 1:
            cout << "Resultado: " << num1 + num2;
            break;
        case 2:
            cout << "Resultado: " << num1 - num2;
            break;
        case 3:
            cout << "Resultado: " << num1 * num2;
            break;
        case 4:
            if (num2 != 0)
                cout << "Resultado: " << num1 / num2;
            else
                cout << "Error: No se puede dividir entre cero";
            break;
        default:
            cout << "Opcion no valida";
    }

    return 0;
}

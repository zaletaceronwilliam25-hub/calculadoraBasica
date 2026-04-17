#include <stdio.h>

using namespace std;

int main() {
    double num1, num2, resultado;

    cout << "--- Calculadora de Division ---" << endl;

    // Solicitar el primer número
    cout << "Introduce el dividendo: ";
    cin >> num1;

    // Solicitar el segundo número
    cout << "Introduce el divisor: ";
    cin >> num2;

    // Validar que no se divida entre cero
    if (num2 != 0) {
        resultado = num1 / num2;
        cout << "El resultado de " << num1 << " / " << num2 << " es: " << resultado << endl;
    } else {
        cout << "Error: No se puede dividir entre cero." << endl;
    }

    return 0;
}

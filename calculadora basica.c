#include <iostream>

using namespace std;

int main() {
    // Declaración de variables para números decimales
    float num1, num2;
    float suma, resta, mult, div;

    cout << "--- Calculadora Basica ---" << endl;

    // Entrada de datos
    cout << "Ingresa el primer numero: ";
    cin >> num1;
    cout << "Ingresa el segundo numero: ";
    cin >> num2;

    // Procesamiento de los datos
    suma  = num1 + num2;
    resta = num1 - num2;
    mult  = num1 * num2;

    // Salida de resultados
    cout << "\n--- Resultados ---" << endl;
    cout << "Suma: " << suma << endl;
    cout << "Resta: " << resta << endl;
    cout << "Multiplicacion: " << mult << endl;

    // Verificación para evitar la división por cero
    if (num2 != 0) {
        div = num1 / num2;
        cout << "Division: " << div << endl;
    } else {
        cout << "Division: Error (no se puede dividir entre cero)" << endl;
    }

    return 0;
}

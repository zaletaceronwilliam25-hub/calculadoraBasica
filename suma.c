//Función para sumar
def sumar(a, b):
    return a + b

//Función para restar
def restar(a, b):
    return a - b

 //Cuerpo del programa
print("--- Calculadora Simple ---")

//Pedimos los datos al usuario
try:
    num1 = float(input("Introduce el primer número: "))
    num2 = float(input("Introduce el segundo número: "))

    //Realizamos los cálculos
    resultado_suma = sumar(num1, num2)
    resultado_resta = restar(num1, num2)

     //Mostramos los resultados
    print(f"\nResultados:")
    print(f"Suma: {num1} + {num2} = {resultado_suma}")
    print(f"Resta: {num1} - {num2} = {resultado_resta}")

except ValueError:
    print("Error: Por favor, ingresa solo números.")
return

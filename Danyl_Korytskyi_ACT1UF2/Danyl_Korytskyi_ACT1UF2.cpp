#include <stdio.h>

// Ejercicio 1
int par(int num)
{
    if (num % 2 == 0)
        return 1;
    else
        return 0;
}

// Ejercicio 2
float media2(float a, float b)
{
    return (a + b) / 2;
}

// Ejercicio 3
void media3(float a, float b, float c)
{
    float media = (a + b + c) / 3;
    printf("La media de %.2f, %.2f y %.2f es %.2f\n", a, b, c, media);
}

// Ejercicio 4
void saludo()
{
    printf("Hola\n");
}

// Ejercicio 5
int negativo(int num)
{
    if (num < 0)
        return 1;
    else
        return 0;
}

// Ejercicio 6
float suma(float a, float b)
{
    return a + b;
}

float resta(float a, float b)
{
    return a - b;
}

float multiplicacion(float a, float b)
{
    return a * b;
}

float division(float a, float b)
{
    if (b != 0)
        return a / b;
    else
    {
        printf("Error: division por cero\n");
    }
}

int main()
{
    int n = 4;
    float a = 5.0, b = 7.5, c = 9.0;

    // Prueba Ejercicio 1
   /* if (par(n))
        printf("%d es par\n", n);
    else
        printf("%d es impar\n", n);*/

    // Prueba Ejercicio 2
    /*printf("La media de %.2f y %.2f es %.2f\n", a, b, media2(a, b));*/

    // Prueba Ejercicio 3
    /*media3(a, b, c);*/

    // Prueba Ejercicio 4
    /*saludo();*/

    // Prueba Ejercicio 5
    /*int num = -3;
    if (negativo(num))
        printf("%d es negativo\n", num);
    else
        printf("%d no es negativo\n", num);*/

    // Prueba Ejercicio 6
   /* printf("Suma: %.2f\n", suma(a, b));
    printf("Resta: %.2f\n", resta(a, b));
    printf("Multiplicacion: %.2f\n", multiplicacion(a, b));
    printf("Division: %.2f\n", division(a, b));*/
}

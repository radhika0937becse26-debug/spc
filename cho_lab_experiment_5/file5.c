#include <stdio.h>
int main()
{
    int a = 20, b = 10;
    float x = 5.5;
    double y = 12.345;
    char ch = 'A';
    short int s = 10;
    long int l = 1000;
    unsigned int u = 50;
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of char: %zu byte\n", sizeof(char));
    printf("Size of short int: %zu bytes\n", sizeof(s));
    printf("Size of long int: %zu bytes\n", sizeof(l));
    printf("Size of unsigned int: %zu bytes\n", sizeof(u));
    printf("\n Arithmetic Operations\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    return 0;
}

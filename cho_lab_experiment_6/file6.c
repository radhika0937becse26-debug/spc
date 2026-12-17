#include <stdio. h>
int main()
{
    int a = 10, b = 5;
    int x = 10, y = 5;
    printf("Arithmetic Operations\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    printf("\nRelational Operations\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("\n Logical Operations\n");
    printf("AND = %d\n", a > 0 && b > 0);
    printf("OR = %d\n", a < 0 || b > 0);
    printf("NOT = %d\n", !(a > b));
    printf("\nAssignment Operations\n");
    x += 5;
    printf("x += 5: %d\n", x);
    x -= 3;
    printf("x -= 3: %d\n", x);
    printf("\nIncrement/Decrement\n");
    printf("Increment = %d\n", ++y);
    printf("Decrement = %d\n", --y);
    printf("\nBitwise Operations\n");
    printf("AND = %d\n", a & b);
    printf("OR = %d\n", a | b);
    printf("XOR = %d\n", a ^ b);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);
    return 0; }


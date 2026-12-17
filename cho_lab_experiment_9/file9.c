#include <stdio.h>
#define PI 3.14
#define SQUARE(x) ((x) * (x))
int main()
{
    // Declare variables
    int r = 5;
    int n = 4;
    /* Calculate area of circle */
    float area = PI * r * r;
    // Calculate square using macro
    int result = SQUARE(n);
    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", r);
    printf("Area of Circle = %.2f\n", area);
    printf("Square of %d = %d\n", n, result)
    return 0;
}

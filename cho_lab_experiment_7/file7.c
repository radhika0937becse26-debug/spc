#include <stdio.h>
int main()
{
    int a = 10, b = 25, c = 15;
    int max = (a > b) ?
              ((a > c) ? a : c) :
              ((b > c) ? b : c);
    int num = 10;
    float f = (float)num;
    float x = 12.75;
    int y = (int)x;

    char ch = 'A';
    int ascii = (int)ch;
    printf("Maximum number = %d\n", max);
    printf("\n Type Casting\n");
    printf("Integer to Float = %.2f\n", f);
    printf("Float to Integer = %d\n", y);
    printf("Character = %c\n", ch);
    printf("Character to Integer = %d\n", ascii);
    return 0;
}

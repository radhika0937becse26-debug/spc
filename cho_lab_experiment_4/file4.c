#include<stdio.h>                                                                     
#define PI 3.14                                                                                    
int globalVar = 100;
int main()
{
    int age = 18;
    float marks = 89.5;
    char grade = 'A';
    const int year = 2026;
    printf("Integer: %d\n", age);
    printf("Float: %.2f\n", marks);
    printf("Character: %c\n", grade);
    printf("Constant Year: %d\n", year);
    printf("PI: %.2f\n", PI);
    printf("Global Variable: %d\n", globalVar);
    return 0;
}

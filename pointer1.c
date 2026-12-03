#include<stdio.h>
/* pointer is variable that store the adress of another variable*/
int main()
{
    int x=10;
    int *pointer=&x;
    printf(" this is address of x: %p\n",&x);
    printf("value is stored inside pointer: %p\n",pointer);
    printf("Adress of pointer variable: %p\n",&pointer);
    printf("%d \n",*pointer);
}    
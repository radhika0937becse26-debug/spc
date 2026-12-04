/*Swap two numbers using pointers*/
#include<stdio.h>
int main()
{
    int a=10,b=20,t;
    int *p=&a,*q=&b;
    t=*p;
    *p=*q;
    *q=t;
    printf("%d %d",a,b);
    return 0;
}

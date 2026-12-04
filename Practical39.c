/*Print all odd numbers between a and b using functions*/
#include<stdio.h>

void odd(int a,int b)
{
    int i;
    for(i=a;i<=b;i++)
    {
        if(i%2!=0)
            printf("%d ",i);
    }
}

int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    odd(a,b);
    return 0;
}

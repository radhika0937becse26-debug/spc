/*Find power of a number*/
#include<stdio.h>
int main()
{
    int a,b,i=1,p=1;
    scanf("%d%d",&a,&b);
    do
    {
        p=p*a;
        i++;
    }while(i<=b);
    printf("%d",p);
    return 0;
}

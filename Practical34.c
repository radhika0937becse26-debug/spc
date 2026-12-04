/*Count Even and Odd Numbers*/
#include<stdio.h>
int main()
{
    int a[2][2][2],i,j,k,e=0,o=0;
    for(i=0;i<2;i++)
    for(j=0;j<2;j++)
    for(k=0;k<2;k++)
    {
        scanf("%d",&a[i][j][k]);
        if(a[i][j][k]%2==0)
            e++;
        else
            o++;
    }
    printf("Even = %d\nOdd = %d",e,o);
    return 0;
}

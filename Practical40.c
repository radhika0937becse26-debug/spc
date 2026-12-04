#include<math.h>

void square(int n)
{
    int i=sqrt(n);

    if(i*i==n)
        printf("Square");
    else
        printf("Not Square");
}

int main()
{
    int n;
    scanf("%d",&n);
    square(n);
    return 0;
}

#include <stdio.h>
int main()
{
    int i, j;
    for(i = 1; i <= 3; i++)
    {
        for(j = 1; j <= 6; j++)
        {
            if(i == 1)
                printf("%d ", j);
            else if(i == 2)
                printf("%d ", j * 2);
            else
                printf("%d ", j * 3);
        }
        printf("\n");
    }
    return 0;
}

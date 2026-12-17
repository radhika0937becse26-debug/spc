(a) Program:-
#include <stdio.h>
int main()
{
    int a = 0, b = 1, c, i;
    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}
(b) Program:-
#include <stdio.h>
int main()
{
    int n, i, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }
    printf("Sum of even numbers = %d", sum);

    return 0;
}
(c) (c)	Program:-
#include <stdio.h>
int main()
{
    int i;
    printf("Break:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 4)
            break;
        printf("%d ", i);
    }
    printf("\n  Continue:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;
        printf("%d ", i);
    }
    printf("\n Goto:\n");
    i = 1;
    start:
    printf("%d ", i);
    i++;
    if(i <= 5)
        goto start;
    return 0;
}


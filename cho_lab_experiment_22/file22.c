#include <stdio.h>
int main()
{
    int marks[5], i, total = 0;
    int high, low;
    float avg;

    printf("Enter marks of 5 students:\n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    high = low = marks[0];
    for(i = 1; i < 5; i++)
    {
        if(marks[i] > high)
            high = marks[i];
        if(marks[i] < low)
            low = marks[i];
    }
    avg = total / 5.0;
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", high);
    printf("Lowest = %d\n", low);
    return 0;
}
Program:-
2D array for matrix addition
#include <stdio.h>
int main()
{
    int a[2][2], b[2][2], c[2][2];
    int i, j;
    printf("Enter first matrix:\n");
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    }
    printf("Enter second matrix:\n");
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    }
    printf("Sum of matrices:\n");
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}

#include <stdio.h>
struct Employee
{
    int id[5];
    char name[5][30];
    float salary[5];
};
int main()
{
    struct Employee e;
    int i;
    for(i = 0; i < 5; i++)
    {
        printf("Enter ID, Name and Salary:\n");
        scanf("%d %s %f", &e.id[i], e.name[i], &e.salary[i]);
    }
    printf("\n Employee Details:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\n ID: %d", e.id[i]);
        printf("\n Name: %s", e.name[i]);
        printf("\n Salary: %.2f\n", e.salary[i]);
    }
    return 0;
}

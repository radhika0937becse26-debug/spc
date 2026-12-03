/*Write a program to calculate the sum of the first n terms of the below series using for loop*/
#include <stdio.h>

int main() {
    int n, i, sum = 0;

    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        sum = sum + i;
    }

    printf("%d", sum);

    return 0;
}

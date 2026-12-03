/*Write a program to reverse a 4 digit number and compare it to the original number.*/
#include <stdio.h>

int main() {
    int n, original, reverse = 0, remainder;

    scanf("%d", &n);

    original = n;

    while (n != 0) {
        remainder = n % 10;
        reverse = reverse * 10 + remainder;
        n = n / 10;
    }

    if (original == reverse) {
        printf("Equal");
    }
    else {
        printf("Not Equal");
    }

    return 0;
}

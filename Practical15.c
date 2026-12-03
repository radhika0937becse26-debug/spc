/*C Program to Check Armstrong Number Using For Loop*/

#include <stdio.h>

int main() {
    int n, original, remainder, sum = 0;

    scanf("%d", &n);

    original = n;

    for (; n != 0; n = n / 10) {
        remainder = n % 10;
        sum = sum + (remainder * remainder * remainder);
    }

    if (sum == original) {
        printf("Armstrong Number");
    }
    else {
        printf("Not Armstrong Number");
    }

    return 0;
}

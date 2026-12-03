/*Write program to Display Prime Numbers Between Intervals Using Function.
#include <stdio.h>

int isPrime(int n) {
    int i;

    if (n <= 1) {
        return 0;
    }

    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

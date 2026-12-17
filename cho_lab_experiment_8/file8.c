#include <stdio.h>
#include <math.h>
int main()
{
    float u, a, t, s, v;
    float b, c, p, T, H;
    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    printf("\nV = %.2f", v);
    printf("\nS = %.2f", s);

    printf("\n Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("\n T = %.2f", T);
    printf("\n Enter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b) + p * p;
    printf("\n H = %.2f\n", H);
    return 0;
}

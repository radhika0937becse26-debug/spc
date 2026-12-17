#include <stdio.h>
int x = 100;
void show()
{
    auto int a = 10;
    static int b = 10;
    register int c = 20;
    extern int x;
    a++;
    b++;
    c++;
    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
    printf("Extern = %d\n\n", x);
}
int main()
{
    show();
    show();
    return 0;
}

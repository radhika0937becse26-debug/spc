/*Find length of string using pointer*/
#include<stdio.h>
int main()
{
    char str[100];
    char *p;
    int c=0;
    scanf("%s",str);
    p=str;
    while(*p!='\0')
    {
        c++;
        p++;
    }
    printf("%d",c);
    return 0;
}

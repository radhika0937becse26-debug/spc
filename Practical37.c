/*- Triangle Classification Using Nested if */
{
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);

    if(a+b>c && b+c>a && a+c>b)
    {
        if(a==b && b==c)
            printf("Equilateral Triangle");
        else
        {
            if(a==b || b==c || a==c)
                printf("Isosceles Triangle");
            else
                printf("Scalene Triangle");
        }
    }
    else
        printf("Invalid Triangle");
    return 0;
}

/*Sum, Count and Maximum Until Zero */
scanf("%d",&n);
    max=n;

    while(n!=0)
    {
        sum=sum+n;
        count++;

        if(n>max)
            max=n;

        scanf("%d",&n);
    }
    printf("Sum = %d\n",sum);
    printf("Count = %d\n",count);
    if(count>0)
        printf("Maximum = %d",max);
    return 0;
}
